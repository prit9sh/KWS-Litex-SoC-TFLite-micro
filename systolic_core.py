
#LiteX wrapper for the DMA-based systolic array.

import os
from migen import *
from litex.soc.interconnect.csr import AutoCSR, CSRStorage, CSRStatus
from litex.soc.interconnect import wishbone


class SystolicCore(Module, AutoCSR):

    def __init__(self, platform, N=16, DATA_WIDTH=8, ACC_WIDTH=32):

        # ── CSR registers ─────────────────────────────────────────────
        self._ctrl       = CSRStorage(size=32,  name="ctrl",
                               description="bit0=start, bit1=accumulate, bit2=write_en")
        self._status     = CSRStatus( size=2,  name="status",
                               description="bit0=busy, bit1=done")
        self._src_a_addr = CSRStorage(size=32, name="src_a_addr",
                               description="SRAM byte address of matrix A.")
        self._src_b_addr = CSRStorage(size=32, name="src_b_addr",
                               description="SRAM byte address of matrix B.")
        self._dst_addr   = CSRStorage(size=32, name="dst_addr",
                               description="SRAM byte address for result C.")
        self._stride_a   = CSRStorage(size=32, name="stride_a", description="Row stride for Matrix A")
        self._stride_b   = CSRStorage(size=32, name="stride_b", description="Row stride for Matrix B")
        self._stride_c   = CSRStorage(size=32, name="stride_c", description="Row stride for Matrix C")
        self._effective_m = CSRStorage(32)
        self._effective_k = CSRStorage(32)
        self._effective_l = CSRStorage(32)
        self._size_m = CSRStorage(32)
        self._size_k = CSRStorage(32)
        self._size_l = CSRStorage(32)

        accumulate_bit = self._ctrl.storage[1]
        write_en_bit   = self._ctrl.storage[2]

        # Edge-detect ctrl to generate single-cycle start pulse 
        start_pulse = Signal()
        start_r     = Signal()
        self.sync += start_r.eq(self._ctrl.storage[0])
        self.comb += start_pulse.eq(self._ctrl.storage[0] & ~start_r)

        # Wishbone master bus (DMA to SRAM)
        self.bus = bus = wishbone.Interface(
            data_width    = 32,
            address_width = 32,
            addressing    = "byte",
        )

        # Internal signals
        busy      = Signal()
        done      = Signal()
        sa_enable = Signal()
        sa_clear  = Signal()
        sa_done   = Signal()

        # DMA → systolic array data buses (flat)
        dma_a_out   = Signal(N * DATA_WIDTH)  # DMA feeds A data
        dma_b_out   = Signal(N * DATA_WIDTH)  # DMA feeds B data

        # systolic array to DMA result bus (flat)
        result_flat = Signal(N * N * ACC_WIDTH)

        # Status CSR 
        self.comb += self._status.status.eq(Cat(busy, done))

        # Add Source files
        _here = os.path.dirname(os.path.abspath(__file__))
        platform.add_source(os.path.join(_here, "systolic_array","systolic_pe.sv"))
        platform.add_source(os.path.join(_here, "systolic_array","systolic_array.sv"))
        platform.add_source(os.path.join(_here, "systolic_array","dma_engine.sv"))

        # Systolic array instance 
        # Ports i_a_in_flat / i_b_in_flat / o_result_flat must match
        # the port names declared in systolic_array.sv
        self.specials += Instance("systolic_array",
            p_N          = N,
            p_DATA_WIDTH = DATA_WIDTH,
            p_ACC_WIDTH  = ACC_WIDTH,
            i_clk        = ClockSignal("sys"),
            i_rst        = ResetSignal("sys"),
            i_enable     = sa_enable,
            i_clear      = sa_clear,
            i_a_in_flat  = dma_a_out,      # fed by DMA
            i_b_in_flat  = dma_b_out,      # fed by DMA
            o_result_flat = result_flat,   # read by DMA
            o_done       = sa_done,
        )

        # DMA Wishbone signals
        wb_adr   = Signal(32)
        wb_dat_w = Signal(32)
        wb_dat_r = Signal(32)
        wb_we    = Signal()
        wb_sel   = Signal(4)
        wb_stb   = Signal()
        wb_cyc   = Signal()
        wb_ack   = Signal()

        # DMA engine instance
        self.specials += Instance("dma_engine",
            p_N          = N,
            p_DATA_WIDTH = DATA_WIDTH,
            p_ACC_WIDTH  = ACC_WIDTH,
            p_ADDR_WIDTH = 32,
            i_clk        = ClockSignal("sys"),
            i_rst        = ResetSignal("sys"),
            # Control
            i_src_a_addr = self._src_a_addr.storage,
            i_src_b_addr = self._src_b_addr.storage,
            i_dst_addr   = self._dst_addr.storage,
            i_start      = start_pulse,
            o_busy       = busy,
            o_done       = done,
            # Wishbone master
            o_wb_adr     = wb_adr,
            o_wb_dat_w   = wb_dat_w,
            i_wb_dat_r   = wb_dat_r,
            o_wb_we      = wb_we,
            o_wb_sel     = wb_sel,
            o_wb_stb     = wb_stb,
            o_wb_cyc     = wb_cyc,
            i_wb_ack     = wb_ack,
            # Systolic array control
            o_sa_enable      = sa_enable,
            o_sa_clear       = sa_clear,
            o_sa_a_in_flat   = dma_a_out,    # DMA drives A
            o_sa_b_in_flat   = dma_b_out,    # DMA drives B
            i_sa_result_flat = result_flat,  # DMA reads results
            i_sa_done        = sa_done,
            i_stride_a    = self._stride_a.storage,
            i_stride_b    = self._stride_b.storage,
            i_stride_c    = self._stride_c.storage,
            
            i_effective_m = self._effective_m.storage,
            i_effective_k = self._effective_k.storage,
            i_effective_l = self._effective_l.storage,

            i_size_m = self._size_m.storage,
            i_size_k = self._size_k.storage,
            i_size_l = self._size_l.storage,
            
            i_accumulate  = accumulate_bit,
            i_write_en    = write_en_bit,
        )

        # Connect DMA Wishbone to LiteX bus
        self.comb += [
            bus.adr.eq(wb_adr),
            bus.dat_w.eq(wb_dat_w),
            wb_dat_r.eq(bus.dat_r),
            bus.we.eq(wb_we),
            bus.sel.eq(wb_sel),
            bus.stb.eq(wb_stb),
            bus.cyc.eq(wb_cyc),
            wb_ack.eq(bus.ack),
        ]