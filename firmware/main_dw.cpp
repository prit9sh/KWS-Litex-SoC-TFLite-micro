//main3.cpp
#include <stdio.h>
#include <stdint.h>

//TFLM Headers 
// #include "cifar_cnn_int8_model_data.h"
#include "tensorflow/lite/schema/schema_generated.h"
#include "tensorflow/lite/micro/micro_interpreter.h"
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include "tensorflow/lite/micro/tflite_bridge/micro_error_reporter.h"

//LiteX Headers
#include <generated/csr.h>
#include <uart.h>
#include "hardware_gemm.h"
#include "hardware_fc_kernel.h"
#include "hardware_dw_conv_eval.h"

#include "ms_cnn_int8_model_data.h"
#include "model_globals.h"
#include "cifar_test_images.h"

//Align the arena to 16 bytes so the DMA can read it safely
constexpr int kTensorArenaSize = 256 * 1024;
//Force the TFLM arena into main_ram (
extern uint8_t* tensor_arena ;

int main() {
    uart_init();
    uint8_t* dram_model = (uint8_t*)0x02200000; 

    memcpy(
        dram_model,
        g_ms_cnn_int8_model_data,
        g_ms_cnn_int8_model_data_len
    );

    printf("\n");
    printf("TFLM Hardware test \n");
    const tflite::Model* model = tflite::GetModel(dram_model);

    extern const tflite::Model* g_model;
    g_model = model;

    printf("main g_model=%p\n", g_model);
    tflite::MicroMutableOpResolver<10> resolver;


    resolver.AddDepthwiseConv2D();
    auto* reg =
    const_cast<TFLMRegistration*>(
        resolver.FindOp(
            tflite::BuiltinOperator_DEPTHWISE_CONV_2D
        )
    );

    reg->invoke = HardwareDWConvEval;

    resolver.AddShape();
    resolver.AddStridedSlice();
    resolver.AddPack();
    resolver.AddReshape();
    resolver.AddFullyConnected();


    const TFLMRegistration* fc_reg = resolver.FindOp(tflite::BuiltinOperator_FULLY_CONNECTED);

    TFLMRegistration* mutable_fc_reg = const_cast<TFLMRegistration*>(fc_reg);

    mutable_fc_reg->invoke = HardwareFCEval;

    tflite::MicroInterpreter interpreter(
        model,
        resolver,
        tensor_arena,
        kTensorArenaSize
    );

    TfLiteStatus status = interpreter.AllocateTensors();

    if (status != kTfLiteOk) {
        printf("Allocation failed. (Status: %d)\n", status);
        while(1);
    }
    printf("Tensors allocated successfully.\n");

    TfLiteTensor* input = interpreter.input(0);
    TfLiteTensor* output = interpreter.output(0);

    printf("Invoking Interpreter\n");
    TfLiteStatus invoke_status = interpreter.Invoke();

    printf("Invoke status=%d\n",invoke_status);

    printf("Inference Success\n");

    printf("Final logits:\n");


    for(int i=0;i<10;i++){
        printf("%02x ", (uint8_t)output->data.int8[i]);
    }   

    printf("\n");

    int pred = 0;

    for(int i=1;i<10;i++){
        if(output->data.int8[i] > output->data.int8[pred]){
            pred = i;
        }
    }
    printf("Prediction = %d\n", pred);

    for(int i=0;i<4;i++)
{
    printf("%d ", (int)output->data.int8[i]);
}
printf("\n");

}

