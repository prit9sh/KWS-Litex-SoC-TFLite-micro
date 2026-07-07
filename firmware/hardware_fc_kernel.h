#ifndef HARDWARE_FC_KERNEL_H
#define HARDWARE_fc_KERNEL_H

#include "tensorflow/lite/c/common.h"

TfLiteStatus HardwareFCEval(
    TfLiteContext* context,
    TfLiteNode* node
);
extern const tflite::Model* g_model;

TFLMRegistration*
Register_HARDWARE_FULLY_CONNECTED();

#endif