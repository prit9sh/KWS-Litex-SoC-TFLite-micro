
#include <stdio.h>
#include <stdint.h>
#include <generated/csr.h>
#include <uart.h>
#include <cstring>

// Matrix Config
#define N 8
#define MAT_A_ADDR 0x02001000   
#define MAT_B_ADDR 0x02002000   
#define MAT_C_ADDR 0x02003000   

// CTRL Register Bitmask
#define CTRL_START      (1 << 0)
#define CTRL_ACCUMULATE (1 << 1)
#define CTRL_WRITE_EN   (1 << 2)

//Dimensions of Matrices
const int M  = 8;                     
const int K  = 12;
const int L  = 8;

const int TM = 8;           //M <= N
const int TK = 8;
const int TL = 8;           //L <= N

void wait_for_dma() {
    // Poll status: bit 0 is busy
    while (systolic_status_read() & 0x1);
}

void run_test() {
    printf("--- Tiled Systolic Array Test (Signed int8) ---\n");
    
    int8_t* ptr_a = (int8_t*)MAT_A_ADDR;            //Matrix A MxK
    int8_t* ptr_b = (int8_t*)MAT_B_ADDR;            //Matrix B KxL
    int32_t* ptr_c = (int32_t*)MAT_C_ADDR;          //Matrix C MxL

// uint8_t A[M*K] = {
//     1,0,0,0, 1,0,0,0,
//     0,1,0,0, 0,1,0,0,
//     0,0,1,0, 0,0,1,0,
//     0,0,0,1, 0,0,0,1
// };
uint8_t A[M*K] = {
 1,2,3,4,5,6,7,8,9,10,11,12,
 13,14,15,16,17,18,19,20,21,22,23,24,
 25,26,27,28,29,30,31,32,33,34,35,36,
 37,38,39,40,41,42,43,44,45,46,47,48,
 49,50,51,52,53,54,55,56,57,58,59,60,
 61,62,63,64,65,66,67,68,69,70,71,72,
 73,74,75,76,77,78,79,80,81,82,83,84,
 85,86,87,88,89,90,91,92,93,94,95,96
};
memcpy(ptr_a, A, M*K);

// uint8_t B[K*L] = {
//     1,  2,  3,  4,
//     5,  6,  7,  8,
//     9, 10, 11, 12,
//     13, 14, 15, 16,
//     17, 18, 19, 20,
//     21, 22, 23, 24,
//     25, 26, 27, 28,
//     29, 30, 31, 32
// };
uint8_t B[K*L] = {
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8,
1,2,3,4,5,6,7,8
};

memcpy(ptr_b, B, K*L);

printf("\n");

systolic_stride_c_write(L*4);

    for(int i = 0; i < M; i += TM){                 //Move through rows of C
        for(int j = 0; j < L; j += TL){             //Move through cols of C
        bool first_tile = true;

            for(int k = 0; k < K; k += TK){         //Accumulate across K
                
                // Effective tile dimensions
                //These are sent to skew stage of DMA
                int effective_M =
                    ((M - i) < TM) ? (M - i) : TM;

                int effective_K =
                    ((K - k) < TK) ? (K - k) : TK;

                int effective_L =
                    ((L - j) < TL) ? (L - j) : TL;

                
                // Matrix Addresses

                uint32_t a_addr =
                    MAT_A_ADDR +
                    i*K +
                    k;

                uint32_t b_addr =
                    MAT_B_ADDR +
                    k*L +
                    j;

                //Send data to CSR registers

                systolic_src_a_addr_write(a_addr);
                systolic_src_b_addr_write(b_addr);

                systolic_stride_a_write(K);
                systolic_stride_b_write(L);

                systolic_effective_m_write(effective_M);
                systolic_effective_k_write(effective_K);
                systolic_effective_l_write(effective_L);

                //Start DMA
                systolic_ctrl_write(0);

                if(first_tile)
                {
                    systolic_ctrl_write(CTRL_START);
                    first_tile = false;
                }
                else
                {
                    systolic_ctrl_write(
                        CTRL_START |
                        CTRL_ACCUMULATE
                    );
                }

                wait_for_dma();
        }

        
        // Writeback phase
        
        uint32_t c_addr =
            MAT_C_ADDR +
            (i*L +
            j)*4;

        systolic_dst_addr_write(c_addr);

        systolic_ctrl_write(0);

        systolic_ctrl_write(
            CTRL_START |
            CTRL_WRITE_EN
        );

        wait_for_dma();
    }
}

    printf("\nResult Matrix C (32-bit):\n");

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            int32_t val = ptr_c[i * N + j];
            printf("%4d ", val);
        }
        printf("\n");
    }

}

int main() {
    uart_init();
    run_test();
    return 0;
}