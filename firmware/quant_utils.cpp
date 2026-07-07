#include "quant_utils.h"

#include <math.h>

int8_t requantize(
    int32_t acc,
    float scale,
    int32_t zero_point){
    float fp = ((float)acc) * scale;

    int32_t q = (int32_t)roundf(fp) + zero_point;

    if(q > 127) q = 127;
    if(q < -128) q = -128;

    return (int8_t)q;
}

void add_bias(
    int32_t* C,
    const int32_t* bias,
    int M,
    int OC){
    for(int m=0; m<M; m++){
        for(int oc=0; oc<OC; oc++){
            C[m*OC + oc] +=
                bias[oc];
        }
    }
}