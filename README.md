# TensorFlow Lite Micro Setup for RISC-V

This guide explains how to set up TensorFlow Lite Micro (TFLM) with a RISC-V toolchain on macOS.



## Clone TensorFlow Lite Micro

```
git clone https://github.com/tensorflow/tflite-micro.git
cd tflite-micro
```


## Verify RISC-V C++ Toolchain Support

TensorFlow Lite Micro requires proper C++ standard library support.

Run(or your respective toolchain):
```
/xpack-riscv-none-elf-gcc-13.2.0-2/bin/riscv-none-elf-g++ \
    -print-file-name=libstdc++.a
```
Expected behavior:

* The command should print the full path to libstdc++.a
* It should NOT print only:
```
libstdc++.a
```
If it only prints the filename, your toolchain does not have proper C++ library support configured.


## Install FlatBuffers

Install FlatBuffers using Homebrew:
```
brew install flatbuffers
```


## Download Required Third-Party Dependencies

Clone the following repositories into:
```
tensorflow/lite/micro/tools/make/downloads/
```
Required repositories:

* ruy
* kissfft
* eyalroz_printf
* flatbuffers

Example:
```
cd tensorflow/lite/micro/tools/make/downloads
git clone https://github.com/google/ruy.git
git clone https://github.com/mborgerding/kissfft.git
git clone https://github.com/eyalroz/printf.git eyalroz_printf
git clone https://github.com/google/flatbuffers.git
```

Also, Clone gemmlowp

Go to the third_party directory:
```
cd /tflite-micro/third_party
```
Clone gemmlowp:
```
git clone https://github.com/google/gemmlowp.git
```


## Fix FlatBuffers Version Check

Open:
```
tensorflow/lite/schema/schema_generated.h
```
Find the version check:
```
static_assert(FLATBUFFERS_VERSION_MAJOR == 25
```
Comment it out:
```
// static_assert(FLATBUFFERS_VERSION_MAJOR == 25
```
This avoids FlatBuffers version mismatch issues.



## Fix std::fmax / std::fmin Compilation Issues

### Edit max.h

Open:
```
tensorflow/lite/kernels/internal/max.h
```
Change:
```
return std::fmax(x, y);
```
To:
```
return fmax(x, y);
```


### Edit min.h

Open:
```
tensorflow/lite/kernels/internal/min.h
```
Change:
```
return std::fmin(x, y);
```
To:
```
return fmin(x, y);
```
These fixes resolve compatibility issues with some embedded RISC-V toolchains.


Note(1): You must update paths in build.sh to reflect paths on your machine. \
Note(2): The third party dependencies installed are for running hello_world example from tflite repo. You might have to manually install other depedencies for running different models. 
