# Run this retrain the model and get new weights/test image
# Weights must be converted to .cc file by 
# xxd -i cifar_cnn_int8.tflite > cifar_cnn_int8_model_data.cc
# Change the name and memory alignment(by using alignas(16)) in the obtained .cc file as done in sample file 
# For a different sample image change the image index and copy the string printed into hardware_conv_eval.cc

import tensorflow as tf
import numpy as np

(x_train, y_train), (x_test, y_test) = tf.keras.datasets.cifar10.load_data()
#
x_train = x_train.astype("float32") / 255.0
x_test  = x_test.astype("float32") / 255.0
model = tf.keras.Sequential([
    tf.keras.layers.Input(
        shape=(32,32,3)
    ),

    tf.keras.layers.Conv2D(
        filters=8,
        kernel_size=(3,3),
        activation='relu'
    ),

    tf.keras.layers.Flatten(),

    tf.keras.layers.Dense(10)
])

model.compile(
    optimizer='adam',
    loss=tf.keras.losses.SparseCategoricalCrossentropy(
        from_logits=True
    ),
    metrics=['accuracy']
)

model.fit(
    x_train,
    y_train,
    epochs=5,
    validation_data=(x_test,y_test)
)

def representative_dataset():
    for i in range(100):
        yield [x_train[i:i+1]]

converter = tf.lite.TFLiteConverter.from_keras_model(model)

converter.optimizations = [
    tf.lite.Optimize.DEFAULT
]

converter.representative_dataset = representative_dataset

converter.target_spec.supported_ops = [tf.lite.OpsSet.TFLITE_BUILTINS_INT8]

converter.inference_input_type = tf.int8
converter.inference_output_type = tf.int8

tflite_model = converter.convert()

with open("cifar_int8.tflite","wb") as f:
    f.write(tflite_model)

interpreter = tf.lite.Interpreter(model_path="cifar_int8.tflite")

interpreter.allocate_tensors()

#Change for different sample image 
image_idx = 8                       

img = x_test[image_idx]
label = y_test[image_idx]

input_details = interpreter.get_input_details()

output_details = interpreter.get_output_details()
input_scale, input_zp = input_details[0]["quantization"]

img_q = np.round(img/input_scale + input_zp).astype(np.int8)

flat = img_q.flatten()

print("const int8_t test_image[3072] = {")

for v in flat:
    print(int(v), end=",")
