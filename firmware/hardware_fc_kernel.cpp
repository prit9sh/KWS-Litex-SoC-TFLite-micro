
#include "tensorflow/lite/c/common.h"

#include "tensorflow/lite/kernels/internal/tensor_ctypes.h"
#include "tensorflow/lite/kernels/kernel_util.h"
#include <generated/csr.h>
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include <math.h>
#include <stdio.h>

#define HW_A_ADDR 0x02000000
#define HW_B_ADDR 0x02010000
#define HW_C_ADDR 0x02020000

// CTRL Register Bitmasks from your DMA test
#define CTRL_START      (1 << 0)
#define CTRL_ACCUMULATE (1 << 1)
#define CTRL_WRITE_EN   (1 << 2)

// Hardcoded tile sizes based on your hardware constraints
const int TM = 8;
const int TK = 12;
const int TL = 8;

volatile uint32_t* hw_a32 =
    (volatile uint32_t*)HW_A_ADDR;

volatile uint32_t* hw_b32 =
    (volatile uint32_t*)HW_B_ADDR;

volatile int32_t* hw_c =
    (volatile int32_t*)HW_C_ADDR;

static inline int8_t requantize(
    int32_t acc,
    float scale,
    int32_t zero_point)
{
    float fp = ((float)acc) * scale;

    int32_t q = (int32_t)roundf(fp) + zero_point;

    if(q > 127) q = 127;
    if(q < -128) q = -128;

    return (int8_t)q;
}

void wait_for_dma() {
    // Poll status: bit 0 is busy
    while (systolic_status_read() & 0x1);
}

// ====================================================================
// HELPER FUNCTION: Safely print INT8 matrices over UART
// ====================================================================
void PrintMatrixSnippet(const char* name, const int8_t* data, int total_elements, int max_print = 32) {
    printf("--- %s (Total Elements: %d) ---\n", name, total_elements);
    for (int i = 0; i < total_elements && i < max_print; i++) {
        // Print as a standard integer, padding with spaces for a clean grid
        printf("%4d ", data[i]);
        
        // Break into rows of 8 or 16 for easy reading
        if ((i + 1) % 16 == 0) printf("\n"); 
    }
    if (total_elements > max_print) {
        printf("\n... (truncated %d elements to save UART buffer)", total_elements - max_print);
    }
    printf("\n----------------------------------------\n");
}


// ====================================================================
// THE HARDWARE KERNEL
// ====================================================================
TfLiteStatus HardwareFCEval(TfLiteContext* context, TfLiteNode* node) {
    const TfLiteTensor* input = tflite::GetInput(context, node, 0);
    const TfLiteTensor* filter = tflite::GetInput(context, node, 1);
    TfLiteTensor* output = tflite::GetOutput(context, node, 0);

    // EXACT INT8 POINTERS
    const int8_t* a_data = tflite::GetTensorData<int8_t>(input);
    const int8_t* b_data = tflite::GetTensorData<int8_t>(filter);
    
    int32_t accum_buffer[TM * TL];
    // Matrix C is typically accumulated into 32-bit integers
    int8_t* c_data = tflite::GetTensorData<int8_t>(output);

    int input_zero_point = input->params.zero_point;
    int weight_zero_point = filter->params.zero_point;

    printf("input zp=%d\n", input_zero_point);
    printf("weight zp=%d\n", weight_zero_point);
    int M = input->dims->data[0]; 
    int K = input->dims->data[1]; 
    int L = filter->dims->data[0]; 

    float input_scale  = input->params.scale;
    float weight_scale = filter->params.scale;
    float output_scale = output->params.scale;

int output_zero_point = output->params.zero_point;

float effective_scale =
    (input_scale * weight_scale) / output_scale;

printf("effective_scale = %f\n", effective_scale);


                    printf("FC params:\n");
printf("M=%d K=%d L=%d\n", M, K, L);

printf("stride_c=%d\n", L*4);
printf("input ptr=%p\n", a_data);
printf("weights ptr=%p\n", b_data);

    printf("\n======================================================\n");
    printf("HW_FC LAYER START! M=%d, K=%d, L=%d\n", M, K, L);
    printf("======================================================\n");
    systolic_size_m_write(M);
    systolic_size_k_write(K);
    systolic_size_l_write(L);
    // 1. PRE-LAYER DUMP: Print the full matrices before the hardware starts
    // PrintMatrixSnippet("Matrix A (Input Data)", a_data, M * K);
    // PrintMatrixSnippet("Matrix B (Weight Data)", b_data, K * L);

    // Stride C is L * 4 bytes (int32 output)
    systolic_stride_c_write(L * 4); 

    for(int i = 0; i < M; i += TM) {
        for(int j = 0; j < L; j += TL) {
            bool first_tile = true;

            for(int k = 0; k < K; k += TK) {


                int effective_M =
                    ((M - i) < TM) ? (M - i) : TM;

                int effective_K =
                    ((K - k) < TK) ? (K - k) : TK;

                int effective_L =
                    ((L - j) < TL) ? (L - j) : TL;

                // Address arithmetic: 1 byte per element for int8
                // uint32_t a_addr = (uint32_t)a_data + (i * K) + k;
                // uint32_t b_addr = (uint32_t)b_data + (j * K) + k; 

                // 2. DURING-LAYER DUMP: Print the specific tile being sent to the DMA
                printf("\n  [DMA Trigger] Tile i=%d, j=%d, k=%d\n", i, j, k);
                // printf("    -> a_addr: 0x%08x | First byte: %d\n", a_addr, a_data[(i * K) + k]);
                // printf("    -> b_addr: 0x%08x | First byte: %d\n", b_addr, b_data[(j * K) + k]);

                for(int row = 0; row < TM; row++)
                {
                    for(int word = 0; word < (TK + 3)/4; word++)
                    {
                        uint32_t packed = 0;

                        for(int b = 0; b < 4; b++)
                        {
                            int col = word*4 + b;

                            int8_t val = 0;

                            if(row < effective_M &&
                            col < effective_K)
                            {
                                int32_t corrected =
                                    (int32_t)a_data[(i + row)*K + (k + col)]
                                    - input_zero_point;

                                if(corrected > 127) corrected = 127;
                                if(corrected < -128) corrected = -128;

                                val = (int8_t)corrected;
                            }

                            packed |=
                                ((uint32_t)((uint8_t)val))
                                << (8*b);
                        }

                        hw_a32[
                            row*((TK+3)/4) + word
                        ] = packed;
                    }
                }


                for(int row = 0; row < TK; row++)
                {
                    for(int word = 0; word < (TL + 3)/4; word++)
                    {
                        uint32_t packed = 0;

                        for(int b = 0; b < 4; b++)
                        {
                            int col = word*4 + b;

                            int8_t val = 0;

                            if(row < effective_K &&
                            col < effective_L)
                            {
                                // val =
                                //     b_data[(j + col)*K + (k + row)];
                                int32_t corrected =
                                    (int32_t)b_data[(j + col)*K + (k + row)]
                                    - weight_zero_point;

                                if(corrected > 127) corrected = 127;
                                if(corrected < -128) corrected = -128;

                                val = (int8_t)corrected;
                            }

                            packed |=
                                ((uint32_t)((uint8_t)val))
                                << (8*b);
                        }

                        hw_b32[
                            row*((TL+3)/4) + word
                        ] = packed;
                    }
                }
                // systolic_src_a_addr_write(a_addr);
                // systolic_src_b_addr_write(b_addr);
                systolic_src_a_addr_write(HW_A_ADDR);
                systolic_src_b_addr_write(HW_B_ADDR);

                printf("stride_a=%d\n", TK);
printf("stride_b=%d\n", TL);
                // Strides in bytes: K elements * 1 byte = K
                systolic_stride_a_write(TK);
                systolic_stride_b_write(TL); 
                systolic_effective_m_write(effective_M);
                systolic_effective_k_write(effective_K);
                systolic_effective_l_write(effective_L);

                systolic_ctrl_write(0);

                if(first_tile) {
                    systolic_ctrl_write(CTRL_START);
                    first_tile = false;
                } else {
                    systolic_ctrl_write(CTRL_START | CTRL_ACCUMULATE);
                }
                
                while (systolic_status_read() & 0x1);
            }

            // Address arithmetic for Matrix C (4 bytes per element)
            // uint32_t c_addr = (uint32_t)c_data + ((i * L) + j) * 4; 
            // systolic_dst_addr_write(c_addr);
            int effective_M =

                ((M - i) < TM) ? (M - i) : TM;

            int effective_L =

                ((L - j) < TL) ? (L - j) : TL;
            systolic_dst_addr_write(HW_C_ADDR);
            systolic_ctrl_write(0);
            systolic_ctrl_write(CTRL_START | CTRL_WRITE_EN);
            
            while (systolic_status_read() & 0x1);

            // for(int row = 0; row < effective_M; row++)
            // {
            //     for(int col = 0; col < effective_L; col++)
            //     {
            //         c_data[(i + row)*L + (j + col)] =
            //             hw_c[row*TL + col];
            //     }
            // }
            for(int row = 0; row < effective_M; row++)
            {
                for(int col = 0; col < effective_L; col++)
                {
                    // int32_t acc =
                    //     hw_c[row*TL + col];

                    // int8_t q =
                    //     requantize(
                    //         acc,
                    //         effective_scale,
                    //         output_zero_point
                    //     );

                    // c_data[(i + row)*L + (j + col)] = q;

                    // printf(
                    //     "acc=%ld q=%d\n",
                    //     acc,
                    //     q
                    // );
                    int32_t acc = hw_c[row*TL + col];

                float scaled = ((float)acc) * effective_scale;

                int32_t rounded = (int32_t)(scaled + (scaled >= 0 ? 0.5f : -0.5f));

                rounded += output_zero_point;

                // Clamp to int8 range
                if (rounded > 127) rounded = 127;
                if (rounded < -128) rounded = -128;

                c_data[(i + row)*L + (j + col)] = (int8_t)rounded;

                printf("acc=%ld q=%ld\n", acc, rounded);
                }
            }
        }
    }
    printf("INPUT TYPE=%d\n", input->type);
printf("FILTER TYPE=%d\n", filter->type);
printf("OUTPUT TYPE=%d\n", output->type);
    printf("HW_FC LAYER COMPLETE!\n\n");
    return kTfLiteOk;
}

// 2. REGISTRATION: Bind the Eval function to the TFLM API
TFLMRegistration* Register_HARDWARE_FULLY_CONNECTED() {
    static TFLMRegistration reg = {};
    reg.init = nullptr;
    reg.free = nullptr;
    reg.prepare = nullptr; 
    reg.invoke = HardwareFCEval;
    return &reg;
}
