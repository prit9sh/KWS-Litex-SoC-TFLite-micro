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
#include "hardware_conv_eval.h"
#include "hardware_fc_kernel.h"

#include "cifar_cnn_int8_model_data.h"
#include "cifar_test_images.h"

static inline uint32_t rdcycle32(void)
{
    uint32_t c;
    asm volatile ("rdcycle %0" : "=r"(c));
    return c;
}

//Align the arena to 16 bytes so the DMA can read it safely
constexpr int kTensorArenaSize = 256 * 1024;
//Force the TFLM arena into main_ram (
extern uint8_t* tensor_arena ;

int current_image = 0;

int main() {
    uart_init();
    uint8_t* dram_model = (uint8_t*)0x02200000; 

    memcpy(
        dram_model,
        g_cifar_cnn_int8_model_data,
        g_cifar_cnn_int8_model_data_len
    );
    printf("\n");
    printf("TFLM Hardware test \n");
    const tflite::Model* model = tflite::GetModel(dram_model);

    extern const tflite::Model* g_model;
    g_model = model;

    tflite::MicroMutableOpResolver<10> resolver;

    resolver.AddConv2D();
    resolver.AddShape();
    resolver.AddStridedSlice();
    resolver.AddPack();
    resolver.AddReshape();
    resolver.AddFullyConnected();

    //Register Custom Kernels 
    const TFLMRegistration* builtin_reg = resolver.FindOp(tflite::BuiltinOperator_CONV_2D);
    
    TFLMRegistration* mutable_reg = const_cast<TFLMRegistration*>(builtin_reg);

    mutable_reg->invoke = HardwareConvEval;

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

    int correct = 0;
    int exact = 0;

    printf("Invoking Interpreter\n");

    for(current_image = 0;

    current_image < NUM_TEST_IMAGES;

    current_image++)

{
    printf("Image %d\n", current_image);

    TfLiteStatus status = interpreter.Invoke();

    if(status != kTfLiteOk)
    {
        printf("Invoke failed\n");
        break;
    }
    bool pass = true;

    for(int i = 0; i < 10; i++)
    {
        if(output->data.int8[i] !=
        expected_logits[current_image][i]){
            printf(
                "Image %d Logit %d HW=%d REF=%d\n",
                current_image,
                i,
                output->data.int8[i],
                expected_logits[current_image][i]
            );
            pass = false;
        } else {
            correct++;
        }
    }

    if(pass) { 
        printf("PASS\n");
            exact++;
    }else{ 
        printf("FAIL\n");
    }


    // if( == cifar_test_labels[current_image])
    //     correct++;

    

}

printf("\n");
printf("Images tested : %d\n", NUM_TEST_IMAGES);
printf("Exact matches : %d\n", exact);
printf("Accuracy      : %d/%d\n",
       correct/10,
       NUM_TEST_IMAGES);


}