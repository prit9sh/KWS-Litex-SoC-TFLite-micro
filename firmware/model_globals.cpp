
#include <cstdint>

#include "tensorflow/lite/schema/schema_generated.h"
const tflite::Model* g_model = nullptr;
uint8_t* tensor_arena = (uint8_t*)0x02100000;