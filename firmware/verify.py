#!/usr/bin/env python3

import numpy as np
import tensorflow as tf
from tensorflow.keras.datasets import cifar10

MODEL_PATH = "cifar_int8.tflite"
NUM_IMAGES = 500
OUTPUT_FILE = "cifar_test_images.h"

#Load tflite model

interpreter = tf.lite.Interpreter(model_path=MODEL_PATH)
interpreter.allocate_tensors()

input_details = interpreter.get_input_details()[0]

input_scale, input_zero_point = input_details["quantization"]

print("Input shape :", input_details["shape"])
print("Scale       :", input_scale)
print("Zero Point  :", input_zero_point)


#Load CIFAr-10
(_, _), (x_test, y_test) = cifar10.load_data()

x_test = x_test[:NUM_IMAGES]
y_test = y_test[:NUM_IMAGES].flatten()


#Quantize images

images_int8 = np.round(
    x_test.astype(np.float32) / input_scale + input_zero_point
)

images_int8 = np.clip(images_int8, -128, 127).astype(np.int8)

# Flatten NHWC -> 3072 elements
images_flat = images_int8.reshape(NUM_IMAGES, -1)

print("Generated", images_flat.shape)

#Run inferance to calculate expected results

expected_logits = np.zeros((NUM_IMAGES, 10), dtype=np.int8)

for i in range(NUM_IMAGES):

    interpreter.set_tensor(
        input_details["index"],
        images_int8[i:i+1]
    )

    interpreter.invoke()

    output_details = interpreter.get_output_details()[0]

    logits = interpreter.get_tensor(
        output_details["index"]
    )[0]

    expected_logits[i] = logits

    if (i + 1) % 50 == 0:
        print(f"Processed {i+1}/{NUM_IMAGES}")


#Generate C header
with open(OUTPUT_FILE, "w") as f:

    f.write("#ifndef CIFAR_TEST_IMAGES_H\n")
    f.write("#define CIFAR_TEST_IMAGES_H\n\n")

    f.write("#include <stdint.h>\n\n")

    f.write(f"#define NUM_TEST_IMAGES {NUM_IMAGES}\n")
    f.write("#define CIFAR_IMAGE_SIZE 3072\n\n")

    f.write(
        f"const int8_t cifar_test_images[{NUM_IMAGES}][3072] = {{\n"
    )

    for img in images_flat:

        f.write("    {\n        ")

        for i, val in enumerate(img):

            f.write(f"{int(val)}")

            if i != len(img) - 1:
                f.write(",")

            if (i + 1) % 32 == 0:
                f.write("\n        ")

        f.write("\n    },\n")

    f.write("};\n\n")



    f.write(f"const uint8_t cifar_test_labels[{NUM_IMAGES}] = {{\n    ")

    for i, label in enumerate(y_test):

        f.write(str(int(label)))

        if i != NUM_IMAGES - 1:
            f.write(",")

        if (i + 1) % 32 == 0:
            f.write("\n    ")

    f.write("\n};\n\n")

    
    f.write(

        f"const int8_t expected_logits[{NUM_IMAGES}][10] = {{\n"

    )

    for logits in expected_logits:

        f.write("    {")

        for i, val in enumerate(logits):

            f.write(str(int(val)))

            if i != 9:

                f.write(",")

        f.write("},\n")

    f.write("\n};\n\n")

    f.write("#endif\n")

print("Header written to", OUTPUT_FILE)