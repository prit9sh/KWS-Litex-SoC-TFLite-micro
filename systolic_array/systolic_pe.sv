// systolic_pe.sv
// One Processing Element: MAC unit in a systolic array
// Data flows: a_in → a_out (rightward)
//             b_in → b_out (downward)
// Result accumulates in place

module systolic_pe #(
    parameter DATA_WIDTH = 8,   // input data width (8-bit integers)
    parameter ACC_WIDTH  = 32   // accumulator width (32-bit to avoid overflow)
)(
    input  logic                  clk,
    input  logic                  rst,
    input  logic                  enable,      // clock enable
    input  logic                  clear,       // clear accumulator

    // Data inputs (from left and above)
    input  logic signed [DATA_WIDTH-1:0] a_in,        // flows rightward
    input  logic signed [DATA_WIDTH-1:0] b_in,        // flows downward

    // Data outputs (to right and below)
    output logic signed [DATA_WIDTH-1:0] a_out,       // registered pass-through
    output logic signed [DATA_WIDTH-1:0] b_out,       // registered pass-through

    // Accumulated result
    output logic signed [ACC_WIDTH-1:0]  result
);

    logic signed [ACC_WIDTH-1:0] accumulator;

always_ff @(posedge clk) begin
        if (rst) begin
            accumulator <= '0;
            a_out       <= '0;
            b_out       <= '0;
        end else if (clear) begin
            accumulator <= '0;
            a_out       <= '0;
            b_out       <= '0;
        end else if (enable) begin
           // MAC: multiply a_in and b_in, add to accumulator
            accumulator <= $signed(accumulator) + $signed(ACC_WIDTH'(a_in)) * $signed(ACC_WIDTH'(b_in));     
            a_out       <= a_in;                                    
            b_out       <= b_in;
        end
    
    end
    assign result = accumulator;


endmodule