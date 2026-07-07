#!/bin/bash
#set -e

##############################################################################
# Configuration
##############################################################################

CROSS=$HOME/tools/risc-v/bin/riscv32-corev-elf-

LITEX_BUILD_ABS=$(cd ../build/sim && pwd)
LITEX_SRC_ABS="/home/prit9sh/tools/litex/litex/litex/soc"
CPU_DIR_ABS="/home/prit9sh/verilog-projects/litex-projects/Litex_SRIP-tflite"
TFLM_DIR="/home/prit9sh/tools/tflite-micro"

CPU_FLAGS="-march=rv32i2p0_m -mabi=ilp32 -mno-save-restore -D__picorv32__"

##############################################################################
# Includes & Flags
##############################################################################

INCLUDES="
-I${LITEX_SRC_ABS}/software/include
-I${LITEX_BUILD_ABS}/software/include
-I${LITEX_BUILD_ABS}/software/include/generated
-I${LITEX_BUILD_ABS}/software/libc
-I${LITEX_SRC_ABS}/software/libbase
-I${TFLM_DIR} 
-I${TFLM_DIR}/signal/src
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/flatbuffers/include
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/gemmlowp
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/ruy
-I${CPU_DIR_ABS}
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/kissfft/kissfft
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/kissfft/kissfft/tools
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/eyalroz_printf/src
"

CPPFLAGS="
-O2
-fno-exceptions
-fno-rtti
-ffunction-sections
-fdata-sections
-DTF_LITE_USE_GLOBAL_CMATH_FUNCTIONS
-Dfmax=fmax
-Dfmin=fmin
-DTF_LITE_STATIC_MEMORY
-DTF_LITE_STRIP_ERROR_STRINGS
${INCLUDES}
"

##############################################################################
# Required non-micro TensorFlow Lite sources
##############################################################################

EXTRA_SRCS="
${TFLM_DIR}/tensorflow/lite/core/api/flatbuffer_conversions.cc
${TFLM_DIR}/tensorflow/lite/core/c/common.cc
${TFLM_DIR}/tensorflow/compiler/mlir/lite/core/api/error_reporter.cc
${TFLM_DIR}/tensorflow/compiler/mlir/lite/schema/schema_utils.cc
${TFLM_DIR}/tensorflow/lite/kernels/internal/quantization_util.cc
${TFLM_DIR}/tensorflow/lite/kernels/kernel_util.cc 
${TFLM_DIR}/tensorflow/lite/kernels/internal/tensor_utils.cc 
${TFLM_DIR}/tensorflow/lite/kernels/internal/common.cc
${TFLM_DIR}/tensorflow/lite/kernels/internal/portable_tensor_utils.cc
"

##############################################################################
# Fetch TFLM Sources
##############################################################################

TFLM_QUERY="gmake -s -C ${TFLM_DIR} -f ${TFLM_DIR}/tensorflow/lite/micro/tools/make/Makefile TENSORFLOW_ROOT=${TFLM_DIR}/ TARGET=riscv32_generic TARGET_ARCH=rv32_m"

echo "Querying TFLM for sources..."

TFLM_CORE_SRCS=$($TFLM_QUERY list_library_sources)
TFLM_THIRD_SRCS=$($TFLM_QUERY list_third_party_sources)
TFLM_KERNEL_SRCS=$($TFLM_QUERY list_kernel_sources)
INTERNAL_MATH_SRCS=$(find ${TFLM_DIR}/tensorflow/lite/kernels/internal -name "*.cc" | grep -v "_test.cc")
CORE_C_SRCS=$(find ${TFLM_DIR}/tensorflow/lite/core/c -name "*.c" -o -name "*.cc")

ALL_SRCS="${EXTRA_SRCS}"

for WORD in $TFLM_CORE_SRCS $TFLM_THIRD_SRCS $TFLM_KERNEL_SRCS $INTERNAL_MATH_SRCS $CORE_C_SRCS; do
    if [[ "$WORD" == *.cc ]] || [[ "$WORD" == *.c ]]; then
        if [[ "$WORD" == *"_test.cc"* ]] || [[ "$WORD" == *"_benchmark.cc"* ]]; then
            continue
        fi

        if [[ "$WORD" == /* ]]; then
            ALL_SRCS="${ALL_SRCS} ${WORD}"
        else
            ALL_SRCS="${ALL_SRCS} ${TFLM_DIR}/${WORD}"
        fi
    fi
done

echo "Sources identified and filtered. Proceeding to compilation..."

##############################################################################
# Build TFLM Static Library (Only if missing)
##############################################################################

if [ ! -f "tflm_build/libtflm.a" ]; then
    echo "libtflm.a not found. Compiling TFLM files (this will take a while)..."
    mkdir -p tflm_build
    
    for SRC in $ALL_SRCS; do
        # Safely extract parts without nested quotes
        DIR_NAME=$(dirname "$SRC")
        BASE_NAME=$(basename "$SRC")
        FILE_NO_EXT="${BASE_NAME%.*}"
        
        SUBDIR="tflm_build/${DIR_NAME}"
        OBJ="${SUBDIR}/${FILE_NO_EXT}.o"

        mkdir -p "$SUBDIR"
        echo "  Compiling $BASE_NAME..."
        ${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c "$SRC" -o "$OBJ"
    done

    echo "Creating library libtflm.a..."
    ${CROSS}ar rcs tflm_build/libtflm.a $(find tflm_build -name "*.o")
else
    echo "Found existing libtflm.a! Skipping TFLM compilation to save time."
fi

##############################################################################
# Compile User Application Files
##############################################################################

echo "Compiling application..."

${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c hardware_fc_kernel.cpp -o hardware_fc_kernel.o
${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c main3.cpp -o main3.o
${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c hello_world_int8_model_data.cc -o hello_world_int8_model_data.o
${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c runtime_stubs.cpp -o runtime_stubs.o

##############################################################################
# Link Firmware for LiteX
##############################################################################

echo "Linking firmware..."

${CROSS}g++ \
    ${CPU_FLAGS} \
    -T${LITEX_SRC_ABS}/software/bios/linker.ld \
    -L${LITEX_BUILD_ABS}/software/include \
    -L${LITEX_BUILD_ABS}/software/libbase \
    -o firmware.elf \
    ${LITEX_BUILD_ABS}/software/bios/crt0.o \
    hardware_fc_kernel.o \
    main3.o \
    hello_world_int8_model_data.o \
    runtime_stubs.o \
    -Wl,--whole-archive \
    tflm_build/libtflm.a \
    -Wl,--no-whole-archive \
    --specs=nano.specs \
    --specs=nosys.specs \
    -Wl,--start-group \
    -lstdc++ \
    -lsupc++ \
    -lm \
    -lc \
    -lgcc \
    -lbase \
    -Wl,--end-group \
    -N \
    -nostartfiles \
    -Wl,--no-warn-rwx-segments

##############################################################################
# Generate Binary
##############################################################################

echo "Generating firmware.bin..."

${CROSS}objcopy -O binary firmware.elf firmware.bin

echo "Build complete!"
ls -lh firmware.bin