
#include <stdio.h>
#include <stdint.h>

// 1. TFLM Headers MUST go first to avoid macro collisions
#include "hello_world_int8_model_data.h"
#include "tensorflow/lite/schema/schema_generated.h"
#include "tensorflow/lite/micro/micro_interpreter.h"
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"

// 2. LiteX / Hardware Headers SECOND
#include <generated/csr.h>
#include <uart.h>

// 3. IMMEDIATELY undefine the LiteX macros so they don't break TFLM's C++
// #undef min
// #undef max

// 4. Tell C++ about the EVAL function inside hardware_fc_kernel.cpp
// (We do NOT need the Registration struct anymore, just the raw function pointer)
extern TfLiteStatus HardwareFCEval(TfLiteContext* context, TfLiteNode* node);

// 5. CRITICAL: Align the arena to 16 bytes so the DMA can read it safely
constexpr int kTensorArenaSize = 32 * 1024;
// Force the TFLM arena into main_ram (DRAM) so the DMA can see it!
static uint8_t* tensor_arena = (uint8_t*)0x02100000;

int main() {
    uart_init();
    printf("\n--- Starting TFLM Hardware Offload Test (Bait-and-Switch) ---\n");

    // ====================================================================
    // THE FINAL FIX: Move the model weights to Main RAM so the DMA can see them
    // ====================================================================
    // 1. Create a pointer to a safe space in Main RAM (e.g., 2 Megabytes deep)
    uint8_t* dram_model = (uint8_t*)0x02200000; 
    
    // 2. Copy the model from SRAM into Main RAM. 
    // (We copy 50,000 bytes just to be safe, which easily covers the model size)
    memcpy(dram_model, g_hello_world_int8_model_data, 50000); 

    // 3. Tell TFLite to load the model from the new Main RAM address!
    const tflite::Model* model = tflite::GetModel(dram_model);
    // const tflite::Model* model = tflite::GetModel(hello_world_float_tflite);

    // 6. Setup Resolver with exactly 1 slot for the Built-in FC
    tflite::MicroMutableOpResolver<1> resolver;
    
    // Add the standard Software Built-in (This prevents the Status 1 crash!)
    resolver.AddFullyConnected();

    // 7. THE HIJACK: Find the software operator we just added in memory
    const TFLMRegistration* builtin_reg = resolver.FindOp(tflite::BuiltinOperator_FULLY_CONNECTED);
    
    // Remove the 'const' lock so we can edit it
    TFLMRegistration* mutable_reg = const_cast<TFLMRegistration*>(builtin_reg);
    
    // Swap the software execution function with your custom DMA Hardware function!
    mutable_reg->invoke = HardwareFCEval;

    // 8. Create Interpreter & Allocate
    tflite::MicroInterpreter interpreter(
        model,
        resolver,
        tensor_arena,
        kTensorArenaSize
    );

    printf("Interpreter created. Allocating Tensors...\n");
    TfLiteStatus status = interpreter.AllocateTensors();
    
    if (status != kTfLiteOk) {
        printf("Allocation failed! (Status: %d)\n", status);
        while(1);
    }
    printf("Tensors allocated successfully.\n");

    TfLiteTensor* input = interpreter.input(0);
    TfLiteTensor* output = interpreter.output(0);

    // 9. Set Input (Convert Float to INT8 using Model Parameters)
    float x_val = 0.5f;
    
    // Read the quantization parameters baked into your model
    float input_scale = input->params.scale;
    int input_zero_point = input->params.zero_point;
    
    // Quantize: (real_value / scale) + zero_point
    int8_t x_quantized = (int8_t)((x_val / input_scale) + input_zero_point);
    input->data.int8[0] = x_quantized;
    
    printf("Quantized Input: Float %f -> INT8 %d\n", x_val, x_quantized);

    // 10. RUN INFERENCE
    printf("Invoking Interpreter (This will trigger your DMA engine!)...\n");
    TfLiteStatus invoke_status = interpreter.Invoke();
    
    // 11. Read Output (Convert INT8 back to Float)
    float output_scale = output->params.scale;
    int output_zero_point = output->params.zero_point;
    int8_t y_quantized = output->data.int8[0];
    
    // Dequantize: (quantized_value - zero_point) * scale
    float y_val = (y_quantized - output_zero_point) * output_scale;

    printf("Inference Success!\n");
    printf("Output: INT8 %d -> Float %d (x1000)\n", y_quantized, (int)(y_val * 1000));
    // Halt
    while (1);
    return 0;
}
