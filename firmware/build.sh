#!/bin/bash
#set -e




##############################################################################
# Configuration
##############################################################################

CROSS=$HOME/xpack-riscv-none-elf-gcc-13.2.0-2/bin/riscv-none-elf-

LITEX_BUILD_ABS=$(cd ../build/sim && pwd)

LITEX_SRC_ABS="/Users/atharvsalokhe/litex-workspace/litex/litex/soc"

CPU_DIR_ABS="/Users/atharvsalokhe/Documents/LiteX_custom_core"

TFLM_DIR="/Users/atharvsalokhe/tflite-micro"

CPU_FLAGS="-march=rv32i2p0_m -mabi=ilp32 -mno-save-restore -D__picorv32__"

##############################################################################
# Includes
##############################################################################

INCLUDES="
-I${LITEX_SRC_ABS}/software/include
-I${LITEX_BUILD_ABS}/software/include
-I${LITEX_BUILD_ABS}/software/include/generated
-I${LITEX_BUILD_ABS}/software/libc
-I${LITEX_SRC_ABS}/software/libbase
-I${TFLM_DIR}
-I${TFLM_DIR}/third_party/flatbuffers/include
-I/opt/homebrew/Cellar/flatbuffers/25.12.19/include
-I${TFLM_DIR}/third_party/gemmlowp
-I${TFLM_DIR}/signal/src
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/ruy
-I${CPU_DIR_ABS}
-I${TFLM_DIR}/tensorflow/lite/micro/tools/make/downloads/kissfft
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
# Clean
##############################################################################

echo "Cleaning..."

rm -rf tflm_build
mkdir -p tflm_build

rm -f *.o
rm -f *.elf
rm -f *.bin

##############################################################################
# User sources
##############################################################################

echo "Compiling application..."

${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} \
    -c main3.cpp \
    -o main3.o

${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} \
    -c model_data.cc \
    -o model_data.o

${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} \
    -c runtime_stubs.cpp \
    -o runtime_stubs.o

    
${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} \
    -c hardware_fc_kernel.cpp \
    -o hardware_fc_kernel.o


# Required non-micro TensorFlow Lite sources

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

# Command to query the Makefile
# Note: TENSORFLOW_ROOT must end with a trailing slash
TFLM_QUERY="gmake -s -C ${TFLM_DIR} -f ${TFLM_DIR}/tensorflow/lite/micro/tools/make/Makefile TENSORFLOW_ROOT=${TFLM_DIR}/ TARGET=riscv32_generic TARGET_ARCH=rv32_m"

echo "Querying TFLM for sources..."

# 1. Get the Core Library Sources
TFLM_CORE_SRCS=$($TFLM_QUERY list_library_sources)

# 2. Get the Third Party Sources (Flatbuffers, etc.)
TFLM_THIRD_SRCS=$($TFLM_QUERY list_third_party_sources)

TFLM_KERNEL_SRCS=$($TFLM_QUERY list_kernel_sources)

INTERNAL_MATH_SRCS=$(find ${TFLM_DIR}/tensorflow/lite/kernels/internal -name "*.cc" | grep -v "_test.cc")
CORE_C_SRCS=$(find ${TFLM_DIR}/tensorflow/lite/core/c -name "*.c" -o -name "*.cc")
ALL_SRCS=""
ALL_SRCS="${ALL_SRCS} ${EXTRA_SRCS}"
for WORD in $TFLM_CORE_SRCS $TFLM_THIRD_SRCS $TFLM_KERNEL_SRCS $INTERNAL_MATH_SRCS $CORE_C_SRCS; do
    # STRICT FILTER: Only accept words ending in .cc or .c
    if [[ "$WORD" == *.cc ]] || [[ "$WORD" == *.c ]]; then
        
        # Skip test and benchmark files
        if [[ "$WORD" == *"_test.cc"* ]] || [[ "$WORD" == *"_benchmark.cc"* ]]; then
            continue
        fi

        # Check if the path is already absolute (starts with /)
        if [[ "$WORD" == /* ]]; then
            ALL_SRCS="${ALL_SRCS} ${WORD}"
        else
            ALL_SRCS="${ALL_SRCS} ${TFLM_DIR}/${WORD}"
        fi
    fi
done

echo "Sources identified and filtered. Proceeding to compilation..."

# Ensure the build directory exists
rm -rf tflm_build
mkdir -p tflm_build

for SRC in $ALL_SRCS; do
    # 1. Create a matching subdirectory path inside tflm_build
    # This takes "tensorflow/lite/core/c/common.cc" 
    # and turns it into "tflm_build/tensorflow/lite/core/c/"
    SUBDIR="tflm_build/$(dirname "$SRC")"
    mkdir -p "$SUBDIR"

    # 2. Define the object path preserving the folder structure
    # Result: "tflm_build/tensorflow/lite/core/c/common.o"
    OBJ="${SUBDIR}/$(basename "${SRC%.*}.o")"

    echo "  Compiling $SRC..."

    # 3. Compile the file
    ${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c "$SRC" -o "$OBJ"
done

# 4. Update your Archive command
# You now need to find all .o files recursively to build the library
echo "Creating library libtflm.a..."
${CROSS}ar rcs tflm_build/libtflm.a $(find tflm_build -name "*.o")


# 5. Build TFLM Static Library
echo "Creating libtflm.a..."



# 6. Compile User Application Files

echo "Compiling application..."

${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c main2.cpp -o main2.o
${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c model_data.cc -o model_data.o
${CROSS}g++ ${CPU_FLAGS} ${CPPFLAGS} -c runtime_stubs.cpp -o runtime_stubs.o


# 7. Link Firmware for LiteX
# ==============================================================================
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
    model_data.o \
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
# ==============================================================================
# 8. Generate Binary
# ==============================================================================
echo "Generating firmware.bin..."

${CROSS}objcopy -O binary firmware.elf firmware.bin

echo "Build complete!"
ls -lh firmware.bin