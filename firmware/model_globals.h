// model_globals.h

#pragma once
#include <cstdint>
#include "tensorflow/lite/schema/schema_generated.h"

extern const tflite::Model* g_model;
extern uint8_t* tensor_arena;

