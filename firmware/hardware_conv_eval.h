#ifndef HARDWARE_CONV_KERNEL_H
#define HARDWARE_CONV_KERNEL_H

#include "tensorflow/lite/c/common.h"

TfLiteStatus HardwareConvEval(
    TfLiteContext* context,
    TfLiteNode* node
);
extern const tflite::Model* g_model;

TFLMRegistration*
Register_HARDWARE_CONV();

#endif