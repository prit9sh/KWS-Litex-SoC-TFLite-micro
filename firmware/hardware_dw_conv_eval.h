#ifndef HARDWARE_DW_CONV_KERNEL_H
#define HARDWARE_DW_CONV_KERNEL_H

#include "tensorflow/lite/c/common.h"

TfLiteStatus HardwareDWConvEval(
    TfLiteContext* context,
    TfLiteNode* node
);
extern const tflite::Model* g_model;

TFLMRegistration* Register_HARDWARE_DW_CONV();

#endif