#include "tensorflow/lite/c/common.h"
#include "hardware_gemm.h"
#include "tensorflow/lite/kernels/internal/tensor_ctypes.h"
#include "tensorflow/lite/kernels/kernel_util.h"
#include <generated/csr.h>
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include <math.h>
#include <stdio.h>

#include "hardware_gemm.h"

#define CTRL_START      (1 << 0)
#define CTRL_ACCUMULATE (1 << 1)
#define CTRL_WRITE_EN   (1 << 2)

#define HW_A_ADDR 0x02000000
#define HW_B_ADDR 0x02010000
#define HW_C_ADDR 0x02020000

volatile uint32_t* hw_a32 = (volatile uint32_t*)HW_A_ADDR;

volatile uint32_t* hw_b32 = (volatile uint32_t*)HW_B_ADDR;

volatile int32_t* hw_c = (volatile int32_t*)HW_C_ADDR;

// Hardcoded tile sizes based on hardware constraints
const int TM = 16;
const int TK = 32;
const int TL = 8;

void wait_for_dma() {
    // Poll status: bit 0 is busy
    while (systolic_status_read() & 0x1);
}

void hardware_gemm(
    const int8_t* A,
    const int8_t* B,
    int32_t* C,
    int M,
    int K,
    int L
) {

    systolic_stride_c_write(L * 4); 
    // printf("A ptr=%p\n", A);
    // printf("K = %d \n", K);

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


                for(int row = 0; row < TM; row++)
                {
                    for(int word = 0; word < (TK + 3)/4; word++)
                    {
                        uint32_t packed = 0;
                        // printf("row=%d word=%d\n", row, word);
                        for(int b = 0; b < 4; b++)
                        {
                            int col = word*4 + b;

                            int8_t val = 0;

                            if(row < effective_M && col < effective_K)
                            {
                                // int32_t corrected =
                                //     (int32_t)A[(i + row)*K + (k + col)]
                                //     - input_zero_point;
                                int32_t corrected = (int32_t)A[(i + row)*K + (k + col)];

                                if(corrected > 127) corrected = 127;
                                if(corrected < -128) corrected = -128;

                                val = (int8_t)corrected;
                            }

                            packed |= ((uint32_t)((uint8_t)val)) << (8*b);
                        }

                        hw_a32[
                            row*((TK+3)/4) + word
                        ] = packed;
                    }
                }


                for(int row = 0; row < TK; row++){
                    for(int word = 0; word < (TL + 3)/4; word++){
                        uint32_t packed = 0;
                        for(int b = 0; b < 4; b++){
                            int col = word*4 + b;

                            int8_t val = 0;

                            if(row < effective_K &&
                            col < effective_L)
                            {

                                // int32_t corrected =
                                //     (int32_t)B[(j + col)*K + (k + row)]
                                //     - weight_zero_point;

                                int32_t corrected = B[(k+row)*L + (j+col)];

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

                systolic_src_a_addr_write(HW_A_ADDR);
                systolic_src_b_addr_write(HW_B_ADDR);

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

            int effective_M = ((M - i) < TM) ? (M - i) : TM;

            int effective_L = ((L - j) < TL) ? (L - j) : TL;
            systolic_dst_addr_write(HW_C_ADDR);
            systolic_ctrl_write(0);
            systolic_ctrl_write(CTRL_START | CTRL_WRITE_EN);
            
            while (systolic_status_read() & 0x1);


            for(int row = 0; row < effective_M; row++){
                for(int col = 0; col < effective_L; col++){

                    int dst_idx = (i + row) * L + (j + col);

                    C[dst_idx] = hw_c[row*TL + col];
                }
            }
        }
     }
}