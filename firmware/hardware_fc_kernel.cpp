#include "tensorflow/lite/c/common.h"

#include "tensorflow/lite/kernels/internal/tensor_ctypes.h"
#include "tensorflow/lite/kernels/kernel_util.h"
#include <generated/csr.h>
#include "tensorflow/lite/micro/micro_mutable_op_resolver.h"
#include <math.h>
#include <stdio.h>
#include "hardware_gemm.h"
#include "quant_utils.h"
#include "model_globals.h"

#define WORKSPACE_BASE 0x02300000
#define WORKSPACE_SIZE 0x00100000

static inline uint32_t rdcycle32(void)
{
    uint32_t c;
    asm volatile ("rdcycle %0" : "=r"(c));
    return c;
}

extern const tflite::Model* g_model;
//constexpr int kTensorArenaSize = 256 * 1024;
// //Force the TFLM arena into main_ram (
 extern uint8_t* tensor_arena;

void fc_input_to_gemm(const int8_t* input,
    int8_t* A,
    int M,
    int K,
    int input_zp
){
 
   for(int i=0;i<M*K;i++){
        int32_t v = (int32_t)input[i];

        A[i] = (int8_t)v;
    }
}

void add_bias_fc(
    int32_t* accum_buf,
    const int32_t* bias_data,
    const int8_t* fc_weights,   // original TFLite weights [L][K]
    int M,
    int K,
    int L,
    int input_zp){

    int32_t weight_sum[L]; 

    for(int oc = 0; oc < L; oc++) {

        weight_sum[oc] = 0;
        for(int k = 0; k < K; k++) {
            weight_sum[oc] += (int32_t)fc_weights[oc*K + k];
        }
       
    }

    for(int m = 0; m < M; m++) {
        for(int oc = 0; oc < L; oc++) {
            accum_buf[m*L + oc] += bias_data[oc] - ((int32_t)input_zp * weight_sum[oc]);
        }
    }

}

void fc_weights_to_gemm(
    const int8_t* weight,
    int8_t* B,
    int K,
    int L){

    for(int l=0;l<L;l++){
        for(int k=0;k<K;k++){
            B[k*L + l] = weight[l*K + k];
        }
    }
}

void requantize_output_fc(
    const int32_t* C,
    int8_t* out,
    const float* effective_scales,
    int output_zp,
    int M,
    int L){
    for(int m = 0; m < M; m++){
        for(int l = 0; l < L; l++){
            out[m*L + l] =requantize(C[m*L + l],
                                     effective_scales[l],
                                     output_zp
                                    );
        }
    }
}

void cpu_gemm(
    const int8_t* A,
    const int8_t* B,
    int32_t* C,
    int M,
    int K,
    int L){
    for(int m = 0; m < M; m++){
        for(int n = 0; n < L; n++){
            int32_t acc = 0;

            for(int k = 0; k < K; k++){
                acc += (int32_t)A[m*K + k] * (int32_t)B[k*L + n];
            }
            C[m*L + n] = acc;
        }
    }
}


static uint8_t* workspace_ptr = (uint8_t*)WORKSPACE_BASE;

void* workspace_alloc_fc(size_t bytes){
    void* ptr = workspace_ptr;
    bytes = (bytes + 15) & ~15;
    workspace_ptr += bytes;
    return ptr;
}

void workspace_reset_fc(){
    workspace_ptr = (uint8_t*)WORKSPACE_BASE;
}

TfLiteStatus HardwareFCEval(TfLiteContext* context, TfLiteNode* node){

    // Input Tensors
    const TfLiteTensor* input = tflite::GetInput(context, node, 0);

    const TfLiteTensor* filter = tflite::GetInput(context, node, 1);

    const TfLiteTensor* bias = tflite::GetInput(context, node, 2);

    TfLiteTensor* output = tflite::GetOutput(context, node, 0);

    // Raw tensor data
    const int8_t* a_data = tflite::GetTensorData<int8_t>(input);

    const int8_t* b_data = tflite::GetTensorData<int8_t>(filter);

    const int32_t* bias_data = tflite::GetTensorData<int32_t>(bias);

    int8_t* c_data = tflite::GetTensorData<int8_t>(output);

    // Quantization params

    int input_zero_point = input->params.zero_point;

    int weight_zero_point = filter->params.zero_point;

    int output_zero_point = output->params.zero_point;

    float input_scale = input->params.scale;

    float weight_scale = filter->params.scale;

   // float output_scale = output->params.scale;


    // FC dimensions

    int M = input->dims->data[0];
    int K = input->dims->data[1];
    int L = filter->dims->data[0];

    workspace_reset_fc();

    int8_t* A_buf = (int8_t*)workspace_alloc_fc(M*K);
    int8_t* B_buf = (int8_t*)workspace_alloc_fc(K*L);
    int32_t* weight_sum = (int32_t*)workspace_alloc_fc(L * sizeof(int32_t));

   // const int32_t* bias_data = tflite::GetTensorData<int32_t>(bias);

    // printf("A_buf= %p\n", A_buf);
    // printf("B_buf= %p\n", B_buf);

    int32_t* accum_buf = (int32_t*)workspace_alloc_fc(M*L*sizeof(int32_t));

   // uint32_t start_input = rdcycle32();
    //call functions 
    printf("Starting Dense Layer\n");
    printf("Loading input\n");
    fc_input_to_gemm(
        a_data,
        A_buf,
        M,
        K,
        input_zero_point
    );
  //  uint32_t end_input = rdcycle32();
//printf("Dense input load cycles %lu \n", (unsigned long)(end_input - start_input));
    printf("Loading weights\n");
    //uint32_t start_weight = rdcycle32();
    fc_weights_to_gemm(
        b_data,
        B_buf,
        K,
        L
    );

     //   uint32_t end_weight = rdcycle32();
    //printf("Dense weight load cycles %lu \n", (unsigned long)(end_weight - start_weight));


    printf("Starting Dense Calculations \n");
  //  uint32_t start = rdcycle32();
    
    hardware_gemm(
        A_buf,
        B_buf,
        accum_buf,
        M,
        K,
        L
    );
    //    uint32_t end = rdcycle32();
    //printf("Dense software GEMM cycles %lu \n", (unsigned long)(end - start));

    const int regions[] = {0, 1024, 2048, 3072};
    //    uint32_t start_bias = rdcycle32();
    printf("Adding Bias\n");
    add_bias_fc(
        accum_buf,
        bias_data,
        b_data,      
        M,
        K,
        L,
        input->params.zero_point
    );
    //    uint32_t end_bias = rdcycle32();
    //printf("Dense bias cycles %lu \n", (unsigned long)(end_bias - start_bias));
    const auto* subgraph = g_model->subgraphs()->Get(0);

    const auto* tensors  = subgraph->tensors();

    /* FC is operator 1 if depthwise is operator 0 */
    const auto* fc_op = subgraph->operators()->Get(1);

   // int weight_idx = fc_op->inputs()->Get(1);

    // const auto* weight_tensor = tensors->Get(weight_idx);
    const auto* weight_tensor = tensors->Get(5);

    //const auto* output_tensor = tensors->Get(fc_op->outputs()->Get(0));
    const auto* output_tensor = tensors->Get(13);

    const auto* weight_q = weight_tensor->quantization();

    int output_zp = output_tensor->quantization()->zero_point()->Get(0);

    float output_scale = output_tensor->quantization()->scale()->Get(0);

    float* effective_scales = new float[L];

    for(int oc = 0; oc < L; oc++){
    float weight_scale = weight_q->scale()->Get(oc);

    effective_scales[oc] = (input->params.scale * weight_scale) / output_scale;
    }
   //         uint32_t start_requant = rdcycle32();
   printf("Requantizing\n");
    requantize_output_fc(
        accum_buf,
        c_data,
        effective_scales,
        output_zero_point,
        M,  
        L
    );

//    uint32_t end_requant = rdcycle32();
  //printf("Dense requantise cycles %lu \n", (unsigned long)(end_requant - start_requant));


// for (int r = 0; r < 4; r++){
//     int start = regions[r];
//     printf("\nRegion %d:\n", start);
//     for (int i = start; i < start + 16; i++){
//         printf("%d ", a_data[i]);
//     }
//     printf("\n");
// }

//    printf("Output tensor:\n");

// printf("FC input:\n");

// for(int start=0; start<4000; start+=1024)
// {
//     printf("\nRegion %d:\n", start);

//     for(int i=start; i<start+16; i++)
//         printf("%d ", output->data.int8[i]);   // depthwise output tensor
// }

// for(int i=0;i<output->dims->data[1];i++)
// {
//     printf("%d ", output->data.int8[i]);
// }
// printf("\n");



//     printf("Dense Complete\n");
    return kTfLiteOk;
}


// Bind the Eval function to the TFLM API
TFLMRegistration* Register_HARDWARE_FULLY_CONNECTED() {
    static TFLMRegistration reg = {};
    reg.init = nullptr;
    reg.free = nullptr;
    reg.prepare = nullptr; 
    reg.invoke = HardwareFCEval;
    return &reg;
}
