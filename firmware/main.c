#include <stdio.h>
#include <stdint.h>
#include <generated/csr.h>
#include <uart.h>
#undef putchar

// Matrix size
#define N 4

// SRAM layout (must be within SRAM: 0x01000000 - 0x01001FFF)
// #define MAT_A_ADDR  0x01001000   // 4x4 matrix of uint8  = 16 bytes
// #define MAT_B_ADDR  0x01001200   // 4x4 matrix of uint8  = 16 bytes
// #define MAT_C_ADDR  0x01001400   // 4x4 matrix of uint32 = 64 bytes

#define MAT_A_ADDR  0x40001000   // 4x4 matrix of uint8  = 16 bytes
#define MAT_B_ADDR  0x40001200   // 4x4 matrix of uint8  = 16 bytes
#define MAT_C_ADDR  0x40001400   // 4x4 matrix of uint32 = 64 bytes

// Write a byte to a memory address
static void mem_write8(uint32_t addr, uint8_t val) {
    *((volatile uint8_t *)addr) = val;
}

// Write a word to a memory address
static void mem_write32(uint32_t addr, uint32_t val) {
    *((volatile uint32_t *)addr) = val;
}

// Read a word from a memory address
static uint32_t mem_read32(uint32_t addr) {
    return *((volatile uint32_t *)addr);
}

int putchar(int c) {
    uart_write(c);
    return c;
}
int main(void) {
    uart_init();
    printf("MAT_A=%08x\n", MAT_A_ADDR);
printf("MAT_B=%08x\n", MAT_B_ADDR);
printf("MAT_C=%08x\n", MAT_C_ADDR);
    printf("\n=== DMA Systolic Array Test ===\n\n");
    
    uint8_t A[N][N] = {
        {2, 0, 0, 0},
        {0, 2, 0, 0},
        {0, 0, 2, 0},
        {0, 0, 0, 2}
    };
    // uint8_t A[16][16] = {
    //     {2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2, 0},
    //     {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2}
    // };

    uint8_t B[N][N] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12},
        {13, 14, 15, 16}
    };
    // uint8_t B[N][N] = {
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
    //     {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}
    // };


    // Expected result: C = A * B = 2 * B
    // C = [[2,4,6,8],
    //      [10,12,14,16],
    //      [18,20,22,24],
    //      [26,28,30,32]]

    // ── Write A to SRAM ──────────────────────────────────────────
    printf("Writing Matrix A to SRAM at 0x%08x...\n", MAT_A_ADDR);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            mem_write8(MAT_A_ADDR + i*N + j, A[i][j]);

    // ── Write B to SRAM ──────────────────────────────────────────
    printf("Writing Matrix B to SRAM at 0x%08x...\n", MAT_B_ADDR);
    for (int i = 0; i < N; i++)
        for (int j = 0; j < N; j++)
            mem_write8(MAT_B_ADDR + i*N + j, B[i][j]);

    // ── Program DMA ───────────────────────────────────────────────
    printf("Programming DMA...\n");
    systolic_src_a_addr_write(MAT_A_ADDR);
    systolic_src_b_addr_write(MAT_B_ADDR);
    systolic_dst_addr_write(MAT_C_ADDR);
    printf("%08x\n", mem_read32(MAT_B_ADDR + 0));

    // ── Start computation ─────────────────────────────────────────
    printf("Starting systolic array...\n");
    printf("Testing SRAM write at dst...\n");
    mem_write32(MAT_C_ADDR, 0xDEADBEEF);
    printf("Wrote 0xDEADBEEF, read back: 0x%08x\n", mem_read32(MAT_C_ADDR));
    printf("Verifying SRAM contents:\n");
printf("A[0][0]=%d A[1][1]=%d\n",
    *((volatile uint8_t*)MAT_A_ADDR),
    *((volatile uint8_t*)(MAT_A_ADDR + 1*N + 1)));
printf("B[0][0]=%d B[3][3]=%d\n",
    *((volatile uint8_t*)MAT_B_ADDR),
    *((volatile uint8_t*)(MAT_B_ADDR + 3*N + 3)));

printf("Matrix A in SRAM:\n");
for(int i=0; i<N; i++) {
    for(int j=0; j<N; j++) {
        printf("%d ", *((volatile uint8_t*)(MAT_A_ADDR + i*N + j)));
    }
    printf("\n");
}

printf("Matrix B in SRAM:\n");
for(int i=0; i<N; i++) {
    for(int j=0; j<N; j++) {
        printf("%d ", *((volatile uint8_t*)(MAT_B_ADDR + i*N + j)));
    }
    printf("\n");
}
    printf("Status before start: 0x%08x\n", systolic_status_read());
    systolic_ctrl_write(0);
    systolic_ctrl_write(1);
    printf("Status after start:  0x%08x\n", systolic_status_read());

    systolic_ctrl_write(1);   // start pulse

    // ── Poll for completion ───────────────────────────────────────
    printf("Waiting for completion...\n");
    uint32_t timeout = 100000;
    while (!(systolic_status_read() & 0x2) && timeout--)
        ;

    if (timeout == 0) {
        printf("ERROR: Timeout!\n");
        return 1;
    }
    printf("Done!\n\n");

    // ── Read and verify results ───────────────────────────────────
    printf("Result Matrix C = A x B:\n");
    int pass = 1;
    uint32_t expected[N][N] = {
        { 2,  4,  6,  8},
        {10, 12, 14, 16},
        {18, 20, 22, 24},
        {26, 28, 30, 32}
    };
    // uint32_t expected[N][N] = {
    //     {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15},
    //     {16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31},
    //     {32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47},
    //     {48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63},
    //     {64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79},
    //     {80, 81, 82, 83, 84, 85, 86, 87, 88, 89, 90, 91, 92, 93, 94, 95},
    //     {96, 97, 98, 99, 100, 101, 102, 103, 104, 105, 106, 107, 108, 109, 110, 111},
    //     {112, 113, 114, 115, 116, 117, 118, 119, 120, 121, 122, 123, 124, 125, 126, 127},
    //     {128, 129, 130, 131, 132, 133, 134, 135, 136, 137, 138, 139, 140, 141, 142, 143},
    //     {144, 145, 146, 147, 148, 149, 150, 151, 152, 153, 154, 155, 156, 157, 158, 159},
    //     {160, 161, 162, 163, 164, 165, 166, 167, 168, 169, 170, 171, 172, 173, 174, 175},
    //     {176, 177, 178, 179, 180, 181, 182, 183, 184, 185, 186, 187, 188, 189, 190, 191},
    //     {192, 193, 194, 195, 196, 197, 198, 199, 200, 201, 202, 203, 204, 205, 206, 207},
    //     {208, 209, 210, 211, 212, 213, 214, 215, 216, 217, 218, 219, 220, 221, 222, 223},
    //     {224, 225, 226, 227, 228, 229, 230, 231, 232, 233, 234, 235, 236, 237, 238, 239},
    //     {240, 241, 242, 243, 244, 245, 246, 247, 248, 249, 250, 251, 252, 253, 254, 255}
    // };
    // uint32_t expected[N][N];
    // for(int i=0; i<N; i++) {
    //     for(int j=0; j<N; j++) {
    //         expected[i][j] = 2; // A*B should yield all 2s
    //     }
    // }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            uint32_t got = mem_read32(MAT_C_ADDR + (i*N+j)*4);
            printf("%6u ", got);
            if (got != expected[i][j]) {
                printf("(expected %u) FAIL ", expected[i][j]);
                pass = 0;
            }
        }
        printf("\n");
    }
    // printf("Memory around dst:\n");
    // for (int i = -1; i < N*N+1; i++) {
    //     uint32_t val = mem_read32(MAT_C_ADDR + i*4);
    //     if (val != 0)
    //         printf("  offset %d: 0x%08x\n", i*4, val);
    // }
    printf("\n%s\n", pass ? "ALL PASS" : "SOME FAILURES");
    return 0;
}