`timescale 1ns / 1ps

module requant_pipeline_tb;

    reg clk;
    reg rst_n;
    reg valid_in;
    wire valid_out;

    // Use these exact values from your failed trace
    reg signed [31:0] acc   = 32'h00025144; 
    reg signed [31:0] bias  = 32'hFFFFB149;
    reg signed [31:0] mult  = 32'h675B5E2E;
    reg signed [31:0] shift = 32'h00000000;
    reg signed [31:0] zp    = 32'hFFFFFFE8;
    reg               relu  = 0;
    
    wire signed [7:0] q_out;

    requant_pipeline dut (
        .clk(clk), .rst_n(rst_n), .valid_in(valid_in), .valid_out(valid_out),
        .acc_in(acc), .bias_in(bias), .multiplier_in(mult),
        .shift_in(shift), .zp_in(zp), .relu_en(relu), .q_out(q_out)
    );

    initial clk = 0;
    always #5 clk = ~clk;

    initial begin
        rst_n = 0;
        valid_in = 0;
        #20 rst_n = 1;
        
        @(negedge clk);
        valid_in = 1;
        
        @(negedge clk);
        valid_in = 0;

        // Give the pipeline time to finish (4 stages)
        #100;
        $display("--- Final RTL Result: %d ---", q_out);
        
    end

endmodule