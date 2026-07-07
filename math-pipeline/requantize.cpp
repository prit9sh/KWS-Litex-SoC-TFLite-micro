#include <stdint.h>
#include <limits>
#include <iostream>
#include <fstream>
#include <iomanip>
#include <vector>
#include <random>

// --- GEMMLOWP HELPER FUNCTIONS ---
int32_t SaturatingRoundingDoublingHighMul(int32_t a, int32_t b) {
    bool overflow = a == b && a == std::numeric_limits<int32_t>::min();
    int64_t a_64(a);
    int64_t b_64(b);
    int64_t ab_64 = a_64 * b_64;
    int64_t nudge = ab_64 >= 0 ? (1ll << 30) : (1ll - (1ll << 30));
    int32_t ab_x2_high32 = static_cast<int32_t>((ab_64 + nudge) / (1ll << 31));
    return overflow ? std::numeric_limits<int32_t>::max() : ab_x2_high32;
}

int32_t RoundingDivideByPOT(int32_t x, int exponent) {
    const int32_t mask = (1ll << exponent) - 1;
    const int32_t zero = 0;
    const int32_t one = 1;
    const int32_t remainder = x & mask;
    const int32_t threshold = (mask >> 1) + (((x < zero) ? ~0 : 0) & one);
    return (x >> exponent) + (((remainder > threshold) ? ~0 : 0) & one);
}

// --- TFLM MATH ---
int32_t MultiplyByQuantizedMultiplier(int32_t x, int32_t quantized_multiplier, int shift, bool use_single_rounding) {
    if (use_single_rounding) {
        const int64_t total_shift = 31 - shift;
        const int64_t round = static_cast<int64_t>(1) << (total_shift - 1);
        int64_t result = x * static_cast<int64_t>(quantized_multiplier) + round;
        result = result >> total_shift;
        return static_cast<int32_t>(result);
    } else {
        int left_shift = shift > 0 ? shift : 0;
        int right_shift = shift > 0 ? 0 : -shift;
        
        int32_t shifted_x = x;
        if (left_shift > 0 && left_shift < 31) {
            shifted_x = x * (1 << left_shift);
        }

        return RoundingDivideByPOT(SaturatingRoundingDoublingHighMul(
                                       shifted_x, quantized_multiplier),
                                   right_shift);
    }
}

struct TestVector {
    int32_t acc;
    int32_t bias;
    int32_t multiplier;
    int32_t shift;
    int32_t zp;
    bool relu;
    int8_t expected;
};

// --- PIPELINE WRAPPER ---
int8_t RequantizeReference(int32_t acc, int32_t bias, int32_t multiplier, int shift, int32_t zp, bool relu, bool use_single_rounding) {
    int64_t acc_bias_64 = (int64_t)acc + (int64_t)bias;
    int32_t acc_bias = (int32_t)acc_bias_64; 

    int32_t scaled = MultiplyByQuantizedMultiplier(acc_bias, multiplier, shift, use_single_rounding);
    int32_t final_val = scaled + zp;
    
    if (relu && final_val < zp) {
        final_val = zp; 
    }
    
    if (final_val > 127) final_val = 127;
    if (final_val < -128) final_val = -128;
    
    return static_cast<int8_t>(final_val);
}

int main() {
    bool IS_SINGLE_ROUNDING = false; 
    std::vector<TestVector> vectors;
    std::mt19937 rng(42); 

    std::uniform_int_distribution<int32_t> dist_acc(-1000000, 1000000);
    std::uniform_int_distribution<int32_t> dist_bias(-50000, 50000);
    std::uniform_int_distribution<int32_t> dist_mult(1000000000, 2147483647); 
    std::uniform_int_distribution<int> dist_shift(-10, 10);
    std::uniform_int_distribution<int32_t> dist_zp(-128, 127);
    std::uniform_int_distribution<int> dist_relu(0, 1);

    int total_vectors = 10000;

    for (int i = 0; i < total_vectors; i++) {
        TestVector v;
        v.acc = dist_acc(rng);
        v.bias = dist_bias(rng);
        v.multiplier = dist_mult(rng);
        v.shift = dist_shift(rng);
        v.zp = dist_zp(rng);
        v.relu = dist_relu(rng);

        if (i == 10) { v.acc = std::numeric_limits<int32_t>::max(); v.bias = 0; }
        if (i == 11) { v.acc = std::numeric_limits<int32_t>::min(); v.bias = 0; }
        if (i == 12) { v.acc = std::numeric_limits<int32_t>::max(); v.bias = std::numeric_limits<int32_t>::max(); }
        if (i == 13) { v.acc = std::numeric_limits<int32_t>::min(); v.bias = std::numeric_limits<int32_t>::min(); }
        if (i % 100 == 0) v.shift = 0;
        if (i % 101 == 0) v.shift = -5;

        v.expected = RequantizeReference(v.acc, v.bias, v.multiplier, v.shift, v.zp, v.relu, IS_SINGLE_ROUNDING);
        vectors.push_back(v);
    }

    std::ofstream outfile("test_vectors.hex");
    for (const auto& v : vectors) {
        outfile << std::hex << std::uppercase << std::setfill('0')
                << std::setw(8) << (uint32_t)v.acc << " "
                << std::setw(8) << (uint32_t)v.bias << " "
                << std::setw(8) << (uint32_t)v.multiplier << " "
                << std::setw(8) << (uint32_t)v.shift << " "
                << std::setw(8) << (uint32_t)v.zp << " "
                << std::setw(1) << (uint32_t)v.relu << " "
                << std::setw(2) << (uint32_t)(uint8_t)v.expected << "\n";
    }
    
    outfile.close();
    std::cout << "Successfully generated test_vectors.hex\n";
    return 0;
}