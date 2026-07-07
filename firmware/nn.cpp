//main.cpp
#include <stdio.h>
#include "model_data.h"
#include "tensorflow/lite/schema/schema_generated.h"
#include "tensorflow/lite/micro/micro_interpreter.h"
#include "ruy/profiler/instrumentation.h"
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include <generated/csr.h>


constexpr int kTensorArenaSize = 16 * 1024;
static uint8_t* tensor_arena = (uint8_t*)0x02000100;

int main() {
while (uart_txfull_read()); // Wait if buffer is full
    uart_rxtx_write('A');
    while (uart_txfull_read()); // Wait if buffer is full
    uart_rxtx_write('\n');

const tflite::Model* model = tflite::GetModel(hello_world_float_tflite);

    // 2. Setup Resolver
    tflite::MicroMutableOpResolver<1> resolver;
    resolver.AddFullyConnected();

    // 3. Create Interpreter & Allocate

    tflite::MicroInterpreter interpreter(
        model,
        resolver,
        tensor_arena,
        kTensorArenaSize
    );

    printf("Interpreter created\n");
    TfLiteStatus status = interpreter.AllocateTensors();
    printf("AllocateTensors = %d (0 is kTfLiteOk)\n", status);

    if (status != kTfLiteOk) {
        printf("Allocation failed!\n");
        while(1);
    }

    TfLiteTensor* input = interpreter.input(0);
    TfLiteTensor* output = interpreter.output(0);
   // printf("input=%p output=%p\n", (void*)input, (void*)output);

    // 4. Set Input
    float x_val = 0.5f;
    input->data.f[0] = x_val;

    // 5. RUN INFERENCE (This was missing!)
    TfLiteStatus invoke_status = interpreter.Invoke();
    
    if (invoke_status != kTfLiteOk) {
        printf("Invoke failed!\n");
        while(1);
    }

    // 6. Read the Output
    float y_val = output->data.f[0];

    printf("Inference Success!\n");
    printf("Input: %d --> Output: %d\n", (int)(x_val * 1000), (int)(y_val * 1000));
    
    // Halt
    while (1);
}
