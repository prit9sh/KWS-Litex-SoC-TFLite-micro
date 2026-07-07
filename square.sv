
`timescale 1ns / 1ps

module square (
    input  logic [15:0] value_in,
    output logic [31:0] value_out
);
    assign value_out = 32'(value_in) * 32'(value_in);
endmodule


