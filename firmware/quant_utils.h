#pragma once

#include <stdint.h>

int8_t requantize(
    int32_t acc,
    float scale,
    int32_t zero_point
);

void add_bias(
    int32_t* C,
    const int32_t* bias,
    int M,
    int OC
);
