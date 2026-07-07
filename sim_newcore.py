#source /Users/atharvsalokhe/Desktop/litex_sync_fifo/venv/bin/activate
import os
import argparse
import platform
import shutil

from migen import *
from migen import Module
from litex.build.sim              import SimPlatform
from litex.build.sim.config       import SimConfig
from litex.build.generic_platform import Pins, Subsignal

from litex.soc.integration.soc_core import SoCCore, soc_core_args, soc_core_argdict
from litex.soc.integration.builder  import Builder,  builder_args,  builder_argdict
from litex.build.io import CRG

from litex.soc.cores.cpu import CPU, CPUS
from litex.soc.interconnect import wishbone

from square_core import SquareCore
from systolic_core import SystolicCore
from litex.soc.interconnect import stream

from litedram.common import cmd_request_rw_layout
from litedram.frontend.wishbone import LiteDRAMWishbone2Native
from litedram.phy.model import SDRAMPHYModel
from litedram.modules import IS42S16160
from litedram.core.controller import ControllerSettings

from litex.soc.integration.soc import SoCRegion



class NewCore(CPU):
    category             = "softcore"
    family               = "riscv"
    name                 = "newcore"
    human_name           = "NewCore (Custom PicoRV32)"
    variants             = ["standard", "minimal"]
    data_width           = 32
    endianness           = "little"
    gcc_triple           = "riscv64-elf"
    linker_output_format = "elf32-littleriscv"
    nop                  = "nop"
    io_regions           = {0x8000_0000: 0x8000_0000}

    @property
    def gcc_flags(self):
        return "-march=rv32i2p0_m -mabi=ilp32 -mno-save-restore -D__picorv32__ "

    @property
    def reserved_interrupts(self):
        return {}
    
    @property
    def cpu_directory(self):
        return os.path.dirname(os.path.abspath(__file__))
    
    def __init__(self, platform, variant="standard"):
        self.platform     = platform
        self.variant      = variant
        self.trap         = Signal()
        self.reset        = Signal()
        self.interrupt    = Signal(32)
        self.idbus        = idbus = wishbone.Interface(data_width=32, address_width=32, addressing="byte")
        self.periph_buses = [idbus]
        self.memory_buses = []

        mem_valid = Signal()
        mem_instr = Signal()
        mem_ready = Signal()
        mem_addr  = Signal(32)
        mem_wdata = Signal(32)
        mem_wstrb = Signal(4)
        mem_rdata = Signal(32)

        self.cpu_params = dict(
            p_ENABLE_COUNTERS      = 1,
            p_ENABLE_COUNTERS64    = 1,
            p_ENABLE_REGS_16_31    = 1,
            p_ENABLE_REGS_DUALPORT = 1,
            p_LATCHED_MEM_RDATA    = 0,
            p_TWO_STAGE_SHIFT      = 1,
            p_TWO_CYCLE_COMPARE    = 0,
            p_TWO_CYCLE_ALU        = 0,
            p_CATCH_MISALIGN       = 1,
            p_CATCH_ILLINSN        = 1,
            p_ENABLE_PCPI          = 0,
            p_ENABLE_MUL           = 1,
            p_ENABLE_DIV           = 1,
            p_ENABLE_FAST_MUL      = 0,
            p_ENABLE_IRQ           = 1,
            p_ENABLE_IRQ_QREGS     = 1,
            p_ENABLE_IRQ_TIMER     = 1,
            p_ENABLE_TRACE         = 0,
            p_MASKED_IRQ           = 0x00000000,
            p_LATCHED_IRQ          = 0xffffffff,
            p_STACKADDR            = 0xffffffff,
            # Clk / Rst
            i_clk    = ClockSignal("sys"),
            i_resetn = ~(ResetSignal("sys") | self.reset),
            # Trap
            o_trap = self.trap,
            # Memory Interface
            o_mem_valid = mem_valid,
            o_mem_instr = mem_instr,
            i_mem_ready = mem_ready,
            o_mem_addr  = mem_addr,
            o_mem_wdata = mem_wdata,
            o_mem_wstrb = mem_wstrb,
            i_mem_rdata = mem_rdata,
            # Look Ahead (unused)
            o_mem_la_read  = Signal(),
            o_mem_la_write = Signal(),
            o_mem_la_addr  = Signal(32),
            o_mem_la_wdata = Signal(32),
            o_mem_la_wstrb = Signal(4),
            # Co-Processor (unused)
            o_pcpi_valid = Signal(),
            o_pcpi_insn  = Signal(32),
            o_pcpi_rs1   = Signal(32),
            o_pcpi_rs2   = Signal(32),
            i_pcpi_wr    = 0,
            i_pcpi_rd    = 0,
            i_pcpi_wait  = 0,
            i_pcpi_ready = 0,
            # IRQ
            i_irq = self.interrupt,
            o_eoi = Signal(32),

            o_trace_valid = Signal(),
            o_trace_data  = Signal(36),
        )

        # Connect memory interface to Wishbone
        self.comb += [
            idbus.adr.eq(mem_addr),
            idbus.dat_w.eq(mem_wdata),
            If(mem_wstrb != 0,
                idbus.we.eq(1),
                idbus.sel.eq(mem_wstrb),
            ).Else(
                idbus.we.eq(0),
                idbus.sel.eq(0b1111),
            ),
            idbus.cyc.eq(mem_valid),
            idbus.stb.eq(mem_valid),
            idbus.cti.eq(0),
            idbus.bte.eq(0),
            mem_ready.eq(idbus.ack),
            mem_rdata.eq(idbus.dat_r),
        ]

        # Add your local picorv32.v
        _here = os.path.dirname(os.path.abspath(__file__))
        platform.add_source(os.path.join(_here, "picorv32.v"))

    def set_reset_address(self, reset_address):
        self.reset_address = reset_address
        self.cpu_params.update(
            p_PROGADDR_RESET = reset_address,
            p_PROGADDR_IRQ   = reset_address + 0x10,
        )

    def do_finalize(self):
        assert hasattr(self, "reset_address")
        self.specials += Instance("picorv32", **self.cpu_params)


# Register the custom core
CPUS["newcore"] = NewCore

class DummyRefresher(Module):
    def __init__(self, settings, *args, **kwargs):
        self.cmd = stream.Endpoint(cmd_request_rw_layout(
            a  = settings.geom.addressbits,
            ba = settings.geom.bankbits
        ))
        self.comb += self.cmd.valid.eq(0)
      

_io = [
    ("sys_clk", 0, Pins(1)),
    ("sys_rst", 0, Pins(1)), 
    ("serial", 0,
    Subsignal("source_valid", Pins(1)),
    Subsignal("source_ready", Pins(1)),
    Subsignal("source_data",  Pins(8)),
    Subsignal("sink_valid",   Pins(1)),
    Subsignal("sink_ready",   Pins(1)),
    Subsignal("sink_data",    Pins(8)),
    ),
]
_connectors = []

# ── Step 3: SquareSimSoC (Adapted for NewCore) ───────────────────────────────

class SquareSimSoC(SoCCore):
    def __init__(self, clk_freq: int = int(100e6), **kwargs):
        platform = SimPlatform("SIM", _io, name="sim", toolchain="verilator")
        _here = os.path.dirname(os.path.abspath(__file__))
        platform.add_source(os.path.join(_here, "square.sv"))
    
        _drop = {
            "sim", "trace", "trace_start", "trace_end", "verilog", "module",
            "integrated_rom_size", "integrated_sram_size",
            "ident", "ident_version",
            "uart_name", "with_uart", "bus_interconnect",
        }
        soc_kwargs = {k: v for k, v in kwargs.items() if k not in _drop}
        
        # Explicitly force our custom core
        soc_kwargs.pop("cpu_type",    None)
        soc_kwargs.pop("cpu_variant", None)
        self.mem_map = {
            "rom"  : 0x00000000,
            "sram" : 0x40000000,
            "csr"  : 0xf0000000
        }
        super().__init__(
            platform             = platform,
            clk_freq             = clk_freq,
            ident                = "NewCore Sim SoC",
            ident_version        = True,
            cpu_type             = "picorv32",
            cpu_variant          = "standard",
            # integrated_rom_init  = "firmware/firmware.bin",
            integrated_rom_size  = 30720 * 1024,
            integrated_sram_size = 128  * 1024,
            uart_name            = "sim",
            bus_interconnect = "crossbar",
            **soc_kwargs,
        )
        sdram_module = IS42S16160(clk_freq, "1:1")
        self.submodules.sdrphy = SDRAMPHYModel(
            module    = sdram_module,
            data_width = 16,
            clk_freq  = self.sys_clk_freq
        )
        c_settings = ControllerSettings(refresh_cls=DummyRefresher)
  
        self.add_sdram("sdram",
            phy           = self.sdrphy,
            module        = sdram_module,
            l2_cache_size = 0,
            controller_settings = c_settings
        )
        dram_port = self.sdram.crossbar.get_port()

        # Clock domain - Matching reference: sys_rst is commented out in _io
        self.crg = CRG(platform.request("sys_clk"))
        self.add_constant("BIOS_NO_IRQ")
        self.add_constant("UART_POLLING")
        platform.add_debug(self, reset=1) 
        self.submodules.square = SquareCore()
        self.submodules.systolic = SystolicCore(platform, N=8)

        systolic_word_bus = wishbone.Interface(data_width=32, addressing="word")
        self.comb += self.systolic.bus.connect(systolic_word_bus)

        self.submodules.wb_to_dram = LiteDRAMWishbone2Native(
            wishbone = systolic_word_bus, 
            port     = dram_port              
        )

# ── Step 4: Builder Logic (Identical to Reference) ────────────────────────────

def _builder_build(builder, sim_config, run, trace, trace_start, trace_end, trace_fst):
    common = dict(
        sim_config  = sim_config,
        trace       = trace,
        trace_start = trace_start,
        trace_end   = trace_end,
        trace_fst   = trace_fst,
    )
    try:
        builder.build(**common, build=True)
        if run:
            builder.run(sim_config=sim_config)
    except TypeError:
        builder.build(**common, run=run)

# ── Step 5: Main Execution ────────────────────────────────────────────────────

def main():
    parser = argparse.ArgumentParser(description="LiteX / NewCore PicoRV32 Simulation")
    soc_core_args(parser)
    builder_args(parser)

    parser.add_argument("--sim",   action="store_true", help="Launch simulation")
    parser.add_argument("--trace", action="store_true", help="Enable VCD waveform")
    parser.add_argument("--trace-start", type=int, default=0)
    parser.add_argument("--trace-end",   type=int, default=-1)

    args = parser.parse_args()

    soc = SquareSimSoC(**soc_core_argdict(args))
    args.with_etherbone = True
    sim_config = SimConfig()
    sim_config.add_clocker("sys_clk", freq_hz=100e6)
    sim_config.add_module("serial2console", "serial")

    builder_kwargs = builder_argdict(args)
    builder_kwargs["output_dir"] = "build/sim"
    builder = Builder(soc, **builder_kwargs)
    
    firmware_bin = os.path.join(
        os.path.dirname(os.path.abspath(__file__)), "firmware", "firmware.bin"
    )
    if os.path.exists(firmware_bin):
        dest_dir = os.path.join(builder.software_dir, "firmware")
        os.makedirs(dest_dir, exist_ok=True)
        shutil.copy(firmware_bin, os.path.join(dest_dir, "firmware.bin"))
        print(f"[firmware] copied {firmware_bin} → {dest_dir}")

    _builder_build(
        builder,
        sim_config  = sim_config,
        run         = args.sim,
        trace       = False,
        trace_fst   = False,
        trace_start = args.trace_start,
        trace_end   = args.trace_end,
    )

if __name__ == "__main__":
    main()


#python3 /tmp/check_max_adr.py