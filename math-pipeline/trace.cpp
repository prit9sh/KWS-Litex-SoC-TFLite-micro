#include <stdint.h>
#include <iostream>
#include <limits>
#include <iomanip>

int32_t SaturatingRoundingDoublingHighMul(int32_t a, int32_t b) {
    bool overflow = a == b && a == std::numeric_limits<int32_t>::min();
    int64_t a_64(a);
    int64_t b_64(b);
    int64_t ab_64 = a_64 * b_64;
    int64_t nudge = ab_64 >= 0 ? (1ll << 30) : (1ll - (1ll << 30));
    int32_t ab_x2_high32 = static_cast<int32_t>((ab_64 + nudge) / (1ll << 31));
    
    std::cout << "  [C++] HighMul ab_64: " << ab_64 << "\n";
    std::cout << "  [C++] HighMul nudge: " << nudge << "\n";
    std::cout << "  [C++] HighMul ab_x2_high32: " << ab_x2_high32 << "\n";
    
    return overflow ? std::numeric_limits<int32_t>::max() : ab_x2_high32;
}

int32_t RoundingDivideByPOT(int32_t x, int exponent) {
    const int32_t mask = (1ll << exponent) - 1;
    const int32_t zero = 0;
    const int32_t one = 1;
    const int32_t remainder = x & mask;
    const int32_t threshold = (mask >> 1) + (((x < zero) ? ~0 : 0) & one);
    int32_t result = (x >> exponent) + (((remainder > threshold) ? ~0 : 0) & one);
    
    std::cout << "  [C++] DivPOT threshold: " << threshold << "\n";
    std::cout << "  [C++] DivPOT result: " << result << "\n";
    
    return result;
}

int main() {
    // Replace these with the EXACT inputs from your newly fixed testbench mismatch log
    int32_t acc   = 0xfff65699; // Example from your log
    int32_t bias  = 0x00002DE4;          // Pull this from the hex file
    int32_t mult  = 0x5069d4a4; // Example from your log
    int shift     = 0x00000002;          // Pull this from the hex file
    int32_t zp    = 0x00000006;          // Pull this from the hex file

    std::cout << "--- C++ TRACE ---\n";
    int64_t acc_bias_64 = (int64_t)acc + (int64_t)bias;
    int32_t acc_bias = (int32_t)acc_bias_64;
    
    int left_shift = shift > 0 ? shift : 0;
    int right_shift = shift > 0 ? 0 : -shift;
    
    int32_t shifted_x = acc_bias * (1 << left_shift);
    std::cout << "[Stage 1] shifted_x: " << shifted_x << "\n";
    
    int32_t high_mul = SaturatingRoundingDoublingHighMul(shifted_x, mult);
    std::cout << "[Stage 3] high_mul: " << high_mul << "\n";
    
    int32_t scaled = RoundingDivideByPOT(high_mul, right_shift);
    std::cout << "[Stage 4] final_scaled (before ZP): " << scaled << "\n";
    
    return 0;
}