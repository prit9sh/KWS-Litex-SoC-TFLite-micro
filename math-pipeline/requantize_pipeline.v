`timescale 1ns / 1ps

module requantize_pipeline (
    input  wire               clk,
    input  wire               rst_n,
    input  wire               valid_in,
    output wire               valid_out,
    input  wire signed [31:0] acc_in,
    input  wire signed [31:0] bias_in,
    input  wire signed [31:0] multiplier_in,
    input  wire signed [31:0] shift_in,
    input  wire signed [31:0] zp_in,
    input  wire               relu_en,
    output reg  signed [7:0]  q_out
);

    reg [3:0] valid_pipe;
    assign valid_out = valid_pipe[3];

    // --- STAGE 1 ---
    reg signed [31:0] stg1_shifted_acc, stg1_mult, stg1_shift, stg1_zp;
    reg stg1_relu;

    wire signed [31:0] acc_bias = acc_in + bias_in;
    // FIX: Interpret shift_in as signed BEFORE logical checks
    wire signed [31:0] shift_signed = shift_in;
    wire [4:0] left_shift = (shift_signed > 0 && shift_signed < 31) ? shift_signed[4:0] : 5'd0;

    // --- STAGE 2 ---
    reg signed [63:0] stg2_product;
    reg stg2_overflow; 
    reg signed [31:0] stg2_shift, stg2_zp;
    reg stg2_relu;

    wire signed [63:0] acc_64 = stg1_shifted_acc;
    wire signed [63:0] mult_64 = stg1_mult;

    // --- STAGE 3 ---
    reg signed [31:0] stg3_high_mul, stg3_shift, stg3_zp;
    reg stg3_relu;

    wire signed [63:0] nudge = (stg2_product >= 0) ? 64'sh0000000040000000 : 64'shFFFFFFFFC0000001;
    wire signed [63:0] nudged_product = stg2_product + nudge;
    
    // FIX: Use simple division to be bit-exact to C++ before optimization
    wire signed [31:0] extracted_high = nudged_product / 64'sd2147483648;

    // --- STAGE 4 ---
    wire signed [31:0] stg3_shift_signed = stg3_shift;
    wire [4:0] right_shift = (stg3_shift_signed < 0) ? (-stg3_shift_signed[4:0]) : 5'd0;
    
    wire signed [31:0] mask = (32'sd1 << right_shift) - 32'sd1;
    wire signed [31:0] remainder = stg3_high_mul & mask;
    wire               is_lt_zero = stg3_high_mul[31];
    wire signed [31:0] threshold = (mask >> 1) + $signed({31'd0, is_lt_zero});
    wire signed [31:0] divided = (stg3_high_mul >>> right_shift) + ((remainder > threshold) ? 32'sd1 : 32'sd0);
    wire signed [31:0] final_val = divided + stg3_zp;

    wire signed [31:0] relu_val = (stg3_relu && (final_val < stg3_zp)) ? stg3_zp : final_val;
    wire signed [7:0]  clamped_val;
    assign clamped_val = (relu_val > 32'sd127)  ? 8'sd127 :
                         (relu_val < -32'sd128) ? -8'sd128 : relu_val[7:0];

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            valid_pipe <= 4'b0;
            q_out <= 8'sd0;
            {stg1_shifted_acc, stg1_mult, stg1_shift, stg1_zp} <= 0; stg1_relu <= 0;
            {stg2_product, stg2_overflow, stg2_shift, stg2_zp, stg2_relu} <= 0;
            {stg3_high_mul, stg3_shift, stg3_zp, stg3_relu} <= 0;
        end else begin
            valid_pipe <= {valid_pipe[2:0], valid_in};
            if (valid_in) begin
                // Diagnostics
                $display("Stage 1 | acc_bias=%h, shift_in=%h", acc_bias, shift_in);
                stg1_shifted_acc <= acc_bias <<< left_shift; 
                stg1_mult <= multiplier_in; stg1_shift <= shift_in; stg1_zp <= zp_in; stg1_relu <= relu_en;
            end
            if (valid_pipe[0]) begin
                stg2_product  <= acc_64 * mult_64;
                stg2_overflow <= (stg1_shifted_acc == stg1_mult) && (stg1_shifted_acc == 32'sh80000000);
                stg2_shift    <= stg1_shift; stg2_zp <= stg1_zp; stg2_relu <= stg1_relu;
                $display("Stage 2 | product=%h", stg2_product);
            end
            if (valid_pipe[1]) begin
                stg3_high_mul <= stg2_overflow ? 32'sd2147483647 : extracted_high;
                stg3_shift    <= stg2_shift; stg3_zp <= stg2_zp; stg3_relu <= stg2_relu;
                $display("Stage 3 | high_mul=%h", stg3_high_mul);
            end
            if (valid_pipe[2]) begin
                q_out <= clamped_val;
            end
        end
    end
endmodule