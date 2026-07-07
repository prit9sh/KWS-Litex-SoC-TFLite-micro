#ifndef HARDWARE_GEMM_H
#define HARDWARE_GEMM_H

#include <stdint.h>

void hardware_gemm(
    const int8_t* A,
    const int8_t* B,
    int32_t* C,
    int M,
    int K,
    int L
);

#endif