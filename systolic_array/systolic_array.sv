// systolic_array.sv

// Input skewing:
// Matrix A rows must be skewed (delayed) to align with the array diagonal.


module systolic_array #(
    parameter N          = 16,
    parameter DATA_WIDTH = 8,
    parameter ACC_WIDTH  = 32
)(
    input  logic                                clk,
    input  logic                                rst,
    input  logic                                enable,
    input  logic                                clear,
 
    // Flat input ports (Migen Instance can't handle arrays directly)
    input  logic signed [N*DATA_WIDTH-1:0]             a_in_flat,
    input  logic signed [N*DATA_WIDTH-1:0]             b_in_flat,
 
    // Flat output port
    output logic [N*N*ACC_WIDTH-1:0]            result_flat,
    output logic                                done
);
 
    // Unpack flat inputs to arrays
    logic signed [DATA_WIDTH-1:0] a_in [N];
    logic signed [DATA_WIDTH-1:0] b_in [N];
 
    genvar k;
    generate
        for (k = 0; k < N; k++) begin : unpack
            assign a_in[k] = a_in_flat[k*DATA_WIDTH +: DATA_WIDTH];
            assign b_in[k] = b_in_flat[k*DATA_WIDTH +: DATA_WIDTH];
        end
    endgenerate

    // Internal PE wiring
    logic signed [DATA_WIDTH-1:0] a_wire [N][N+1];
    logic signed [DATA_WIDTH-1:0] b_wire [N+1][N];
    logic signed [ACC_WIDTH-1:0]  result [N][N];
 
    genvar i, j;
    generate
        for (i = 0; i < N; i++) begin : gen_a
            assign a_wire[i][0] = a_in[i];
        end
        for (j = 0; j < N; j++) begin : gen_b
            assign b_wire[0][j] = b_in[j];
        end
    endgenerate
 
    generate
        for (i = 0; i < N; i++) begin : gen_row
            for (j = 0; j < N; j++) begin : gen_col
                systolic_pe #(
                    .DATA_WIDTH(DATA_WIDTH),
                    .ACC_WIDTH (ACC_WIDTH)
                ) pe (
                    .clk    (clk),
                    .rst    (rst),
                    .enable (enable),
                    .clear  (clear),
                    .a_in   (a_wire[i][j]),
                    .b_in   (b_wire[i][j]),
                    .a_out  (a_wire[i][j+1]),
                    .b_out  (b_wire[i+1][j]),
                    .result (result[i][j])
                );
            end
        end
    endgenerate
 
    // Pack results to flat output
    generate
        for (i = 0; i < N; i++) begin : pack_i
            for (j = 0; j < N; j++) begin : pack_j
                assign result_flat[(i*N+j)*ACC_WIDTH +: ACC_WIDTH] = result[i][j];
            end
        end
    endgenerate
 
    // Done counter
    logic [$clog2(5*N):0] cycle_count;

// Updated systolic_array done logic
always_ff @(posedge clk) begin
    if (rst) begin
        cycle_count <= '0;
        done        <= 1'b0;
    end else if (enable) begin
        
        if (cycle_count < (42)) begin //Needs to be updated for other sizes 
            cycle_count <= cycle_count + 1;
            done <= 1'b0;
        end else begin
            done <= 1'b1;
        end
    end else begin
        // When enable drops, reset the counter for the next tile
        cycle_count <= '0;
        done        <= 1'b0;
    end
end

endmodule