// dma_engine.sv
// Simple DMA engine with Wishbone master interface
// Reads matrix data from SRAM and feeds systolic array
// Writes results back to SRAM
//
// Operation:
// 1. CPU writes src_a_addr, src_b_addr, dst_addr, size to CSRs
// 2. CPU writes start=1
// 3. DMA reads A and B matrices from SRAM
// 4. DMA skews the data and feeds systolic array
// 5. DMA waits for done signal
// 6. DMA writes results back to SRAM
// 7. DMA asserts CPU pool status


module dma_engine #(
    parameter N          = 16,
    parameter DATA_WIDTH = 8,
    parameter ACC_WIDTH  = 32,
    parameter ADDR_WIDTH = 32
)(
    input  logic                    clk,
    input  logic                    rst,
 
    // Control Registers (CSRs)
    input  logic [ADDR_WIDTH-1:0]   src_a_addr, // Base address of Matrix A
    input  logic [ADDR_WIDTH-1:0]   src_b_addr, // Base address of Matrix B
    input  logic [ADDR_WIDTH-1:0]   dst_addr,   // Base address of Matrix C
    input  logic [ADDR_WIDTH-1:0]   stride_a,   // Full width of Matrix A in bytes
    input  logic [ADDR_WIDTH-1:0]   stride_b,   // Full width of Matrix B in bytes
    input  logic [ADDR_WIDTH-1:0]   stride_c,   // Full width of Matrix C in bytes
    
    input  logic                    start,      // Single-cycle pulse
    input  logic                    accumulate, // 1 = Don't clear SA; 0 = Start fresh
    input  logic                    write_en,   // 1 = Write mat_c to memory; 0 = Compute only
    
    input logic [32:0] effective_m,             //Effective runtime dimensions given by firmware
    input logic [32:0] effective_k,
    input logic [32:0] effective_l,

    input logic [32:0] size_m,
    input logic [32:0] size_k,
    input logic [32:0] size_l,

    output logic                    busy,
    output logic                    done,
 
    // Wishbone Master
    output logic [ADDR_WIDTH-1:0]   wb_adr,
    output logic [31:0]             wb_dat_w,
    input  logic [31:0]             wb_dat_r,
    output logic                    wb_we,
    output logic [3:0]              wb_sel,
    output logic                    wb_stb,
    output logic                    wb_cyc,
    input  logic                    wb_ack,
 
    // Systolic Array Interface
    output logic                    sa_enable,
    output logic                    sa_clear,
    output logic signed [N*DATA_WIDTH-1:0] sa_a_in_flat,
    output logic signed [N*DATA_WIDTH-1:0] sa_b_in_flat,
    input  logic signed [N*N*ACC_WIDTH-1:0] sa_result_flat,
    input  logic                    sa_done
);
 


    typedef enum logic [2:0] {
        IDLE, LOAD_A, LOAD_B, SKEW, WAIT_DONE, WRITE_C, COMPLETE
    } state_t;
 
    state_t state;
 
    localparam ARRAY_N = N;

    localparam TILE_M = 16; 
    localparam TILE_K = 32;
    localparam TILE_L = 8;

    parameter STRIDE_A_ = TILE_K;
    parameter STRIDE_B_ = TILE_L;

    logic signed [DATA_WIDTH-1:0] mat_a [TILE_M*TILE_K];
    logic signed [DATA_WIDTH-1:0] mat_b [TILE_K*TILE_L];
    logic signed [ACC_WIDTH-1:0]  mat_c [TILE_M*TILE_L];
    localparam int MAT_SIZE        = N*N;
    localparam int LOAD_CNT_W      = $clog2(MAT_SIZE/4 + 1);
    localparam int WRITE_CNT_W     = $clog2(MAT_SIZE + 1);
    localparam int SKEW_CNT_W      = $clog2(10*N + 1);
    localparam int CYCLE_CNT_W     = $clog2(10*N + 1);

    // Tiling Counters
    localparam int TILING_WIDTH = $clog2(N)-1; 
    logic [TILING_WIDTH:0] col_ptr;
    localparam ROW_PTR_W = $clog2((TILE_K > TILE_M) ? TILE_K : TILE_M);
    logic [ROW_PTR_W-1:0] row_ptr;
    logic [WRITE_CNT_W-1:0] write_cnt;
    logic [SKEW_CNT_W-1:0]  skew_cnt;

    
    localparam WORDS_PER_ROW_A = (TILE_K+3)/4;
    localparam WORDS_PER_ROW_B = (TILE_L+3)/4;
   
    localparam MAX_WORDS_PER_ROW = (STRIDE_A_ > STRIDE_B_) ? WORDS_PER_ROW_A : WORDS_PER_ROW_B;
    localparam TILING_CNT = $clog2(MAX_WORDS_PER_ROW);
    logic [TILING_CNT-1:0] word_ptr;                                    //Each wishbone read gets 4 bytes. Each row may contain more bytes. 
                                                                        // Points to correct chunk of 4 bytes 

    // Internal Registers for the Skewing logic 
    logic signed [DATA_WIDTH-1:0] a_out [N];
    logic signed [DATA_WIDTH-1:0] b_out [N];

    // This bridges the internal array to the flat output port
    genvar k;
    generate
        for (k = 0; k < N; k++) begin : pack_outputs
            assign sa_a_in_flat[k*DATA_WIDTH +: DATA_WIDTH] = a_out[k];
            assign sa_b_in_flat[k*DATA_WIDTH +: DATA_WIDTH] = b_out[k];
        end
    endgenerate
    integer ii, jj;
    integer i;

    integer write_data;
    always_comb begin
        write_data = $unsigned(row_ptr)*TILE_L + $unsigned(col_ptr);
    end

    always_ff @(posedge clk) begin

        if (rst) begin
            state     <= IDLE;
            busy      <= 1'b0;
            done      <= 1'b0;
            wb_stb    <= 1'b0;
            wb_cyc    <= 1'b0;
            sa_enable <= 1'b0;
            sa_clear  <= 1'b0;
            row_ptr   <= 0;
            word_ptr <= 0;
        end else begin
            done <= 1'b0;
 
            case (state)
                IDLE: begin
                    if (start) begin
                        for (int i = 0; i < TILE_M*TILE_K; i++)
                            mat_a[i] <= '0;
                        for (int i = 0; i < TILE_K*TILE_L; i++)
                            mat_b[i] <= '0;
                        busy     <= 1'b1;
                        row_ptr  <= 0;
                        col_ptr  <= 0;
                        sa_clear <= !accumulate;
                        if (write_en) begin 
                            sa_clear <= 1'b0;
                            state <= WRITE_C;
                        end else begin
                            sa_clear <= !accumulate;
                            state <= LOAD_A;
                        end
                    end
                end
 
                LOAD_A: begin
                
                    sa_clear <= 1'b0;

                    if (!wb_stb) begin                          //no bus request rn

                        wb_adr <= (src_a_addr
                                    + row_ptr * stride_a          //move to correct row (each row has TILE_K bytes)
                                    + word_ptr * 4) >> 2;       //move to correct 4byte chunk in that row

                        wb_we  <= 1'b0;
                        wb_sel <= 4'hF;
                        wb_stb <= 1'b1;
                        wb_cyc <= 1'b1;

                    end
                    else if (wb_ack) begin

                        for (i = 0; i < 4; i = i + 1) begin
                            int col_idx;

                            col_idx = word_ptr*4 + i;

                            if ((row_ptr < effective_m) &&
                                (col_idx < effective_k)) begin

                                mat_a[row_ptr*TILE_K + col_idx]
                                    <= $signed(wb_dat_r[i*8 +: 8]);

                            end
                            else begin

                                mat_a[row_ptr*TILE_K + col_idx]
                                    <= '0;

                            end
                        end
                        wb_stb <= 1'b0;
                        wb_cyc <= 1'b0;

                        // Advance through words of the current row
                        if (word_ptr == WORDS_PER_ROW_A-1) begin
                            word_ptr <= '0;

                            if (row_ptr == TILE_M-1) begin
                                row_ptr <= '0;
                                skew_cnt <= '0;
                                state   <= LOAD_B;

                            end
                            else begin
                                row_ptr <= row_ptr + 1;
                            end
                        end
                        else begin
                            word_ptr <= word_ptr + 1;
                        end
                    end

                end

                LOAD_B: begin

                    if (!wb_stb) begin

                        wb_adr <= (src_b_addr + row_ptr * stride_b + word_ptr * 4) >> 2;

                        wb_we  <= 1'b0;
                        wb_sel <= 4'hF;
                        wb_stb <= 1'b1;
                        wb_cyc <= 1'b1;

                    end
                    else if (wb_ack) begin
                        // $display("mat_b first rows:");

                        // for(int r=0; r<10; r++) begin
                        //     for(int c=0; c<8; c++)
                        //         $write("%0d ", mat_b[r*8+c]);
                        //     $display("");
                        // end
                        for (i = 0; i < 4; i = i + 1) begin
                            int col_idx;

                            col_idx = word_ptr*4 + i;

                            if ((row_ptr < effective_k) &&
                                (col_idx < effective_l)) begin

                                mat_b[row_ptr*TILE_L + col_idx] <= $signed(wb_dat_r[i*8 +: 8]);

                            end
                            else begin
                                mat_b[row_ptr*TILE_L + col_idx] <= '0;
                            end
                        end

                        wb_stb <= 1'b0;
                        wb_cyc <= 1'b0;

                        // Advance through words of the current row
                        if (word_ptr == WORDS_PER_ROW_B-1) begin

                            word_ptr <= '0;

                            if (row_ptr == TILE_K-1) begin
                                //for (i=0; i<64; i=i+1) $display("B[%0d]=%0d", i, mat_b[i]);
                                row_ptr <= '0;
                                skew_cnt <= '0;
                                state   <= SKEW;
                            end
                            else begin
                                row_ptr <= row_ptr + 1;
                            end

                        end
                        else begin
                            word_ptr <= word_ptr + 1;
                        end

                    end
                end
                SKEW: begin
                    sa_enable <= 1'b1;
                    row_ptr  <= 0;
                    word_ptr <= 0;

                    for (ii = 0; ii < ARRAY_N; ii++) begin

                        if ((ii < effective_m) &&
                            (skew_cnt >= ii) &&
                            ((skew_cnt - ii) < effective_k))
                              
                            a_out[ii] <= mat_a[ii*TILE_K + (skew_cnt - ii)];
                        else
                            a_out[ii] <= '0;

                    end

                    for (jj = 0; jj < ARRAY_N; jj++) begin

                        if ((jj < effective_l) &&
                            (skew_cnt >= jj) &&
                            ((skew_cnt - jj) < effective_k))
                            b_out[jj] <= mat_b[(skew_cnt - jj)*TILE_L + jj];
                        else
                            b_out[jj] <= '0;

                    end

                    skew_cnt <= skew_cnt + 1;

                    if (skew_cnt == (effective_k + 2*ARRAY_N - 2)) state <= WAIT_DONE;
                    
                end

                WAIT_DONE: begin
                    if (sa_done) begin
                        // Move data from the hardware wires to DMA local registers
                        for (int i = 0; i < effective_m; i++) begin
                            for (int j = 0; j < effective_l; j++) begin
                                mat_c[i*TILE_L + j] <= sa_result_flat[(i*ARRAY_N + j)*ACC_WIDTH +: ACC_WIDTH];
                            end
                        end

                        //Send data over the bus
                        sa_enable <= 1'b0;
                        if (write_en) begin
                            state     <= WRITE_C;
                            write_cnt <= '0;
                            row_ptr   <= '0;
                            col_ptr   <= '0;
                        end else begin
                            state     <= COMPLETE;
                        end
                    end
                end
 
                WRITE_C: begin
                    if (!wb_stb) begin
                        wb_we    <= 1'b1;
                        wb_sel  <= 4'hF;
                        // Address logic for 32-bit results
                        wb_adr   <= (dst_addr >> 2) + (row_ptr * (stride_c >> 2)) + col_ptr;
                        wb_dat_w <= mat_c[write_data];

                        wb_stb   <= 1'b1;
                        wb_cyc   <= 1'b1;
                    end else if (wb_ack) begin
                        wb_stb <= 1'b0;
                        wb_cyc <= 1'b0;
                        wb_we <= 1'b0;

                        // Increment 2D write counters
                        if (col_ptr == effective_l-1) begin
                            col_ptr <= 0;
                            if (row_ptr == effective_m-1) state <= COMPLETE;
                            else             row_ptr <= row_ptr + 1;
                        end else begin
                            col_ptr <= col_ptr + 1;
                        end
                    end
                end
 
                COMPLETE: begin
                    busy  <= 1'b0;
                    done  <= 1'b1;
                    state <= IDLE;
                end
            endcase
        end
    end

endmodule


