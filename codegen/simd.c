// Copyright (c) Roman Atachiants and contributors. All rights reserved.
// Licensed under the MIT license. See LICENSE file in the project root for details.

#include <stdint.h>


// ---------------------------------- Uint8 ----------------------------------

// gocc: _uint8_sum(input []uint8) uint8
// gocc-omit-cap: input
uint8_t _uint8_sum(uint8_t *input, uint64_t size) {
    uint8_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _uint8_min(input []uint8) uint8
// gocc-omit-cap: input
uint8_t _uint8_min(uint8_t *input, uint64_t size) {
    uint8_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _uint8_max(input []uint8) uint8
// gocc-omit-cap: input
uint8_t _uint8_max(uint8_t *input, uint64_t size) {
    uint8_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _uint8_add(input1, input2, output []uint8)
// gocc-omit-cap: input1, input2, output
void _uint8_add(uint8_t *input1, uint64_t input1_len, uint8_t *input2, uint64_t input2_len, uint8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _uint8_sub(input1, input2, output []uint8)
// gocc-omit-cap: input1, input2, output
void _uint8_sub(uint8_t *input1, uint64_t input1_len, uint8_t *input2, uint64_t input2_len, uint8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _uint8_mul(input1, input2, output []uint8)
// gocc-omit-cap: input1, input2, output
void _uint8_mul(uint8_t *input1, uint64_t input1_len, uint8_t *input2, uint64_t input2_len, uint8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _uint8_div(input1, input2, output []uint8)
// gocc-omit-cap: input1, input2, output
void _uint8_div(uint8_t *input1, uint64_t input1_len, uint8_t *input2, uint64_t input2_len, uint8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Uint16 ----------------------------------

// gocc: _uint16_sum(input []uint16) uint16
// gocc-omit-cap: input
uint16_t _uint16_sum(uint16_t *input, uint64_t size) {
    uint16_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _uint16_min(input []uint16) uint16
// gocc-omit-cap: input
uint16_t _uint16_min(uint16_t *input, uint64_t size) {
    uint16_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _uint16_max(input []uint16) uint16
// gocc-omit-cap: input
uint16_t _uint16_max(uint16_t *input, uint64_t size) {
    uint16_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _uint16_add(input1, input2, output []uint16)
// gocc-omit-cap: input1, input2, output
void _uint16_add(uint16_t *input1, uint64_t input1_len, uint16_t *input2, uint64_t input2_len, uint16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _uint16_sub(input1, input2, output []uint16)
// gocc-omit-cap: input1, input2, output
void _uint16_sub(uint16_t *input1, uint64_t input1_len, uint16_t *input2, uint64_t input2_len, uint16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _uint16_mul(input1, input2, output []uint16)
// gocc-omit-cap: input1, input2, output
void _uint16_mul(uint16_t *input1, uint64_t input1_len, uint16_t *input2, uint64_t input2_len, uint16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _uint16_div(input1, input2, output []uint16)
// gocc-omit-cap: input1, input2, output
void _uint16_div(uint16_t *input1, uint64_t input1_len, uint16_t *input2, uint64_t input2_len, uint16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Uint32 ----------------------------------

// gocc: _uint32_sum(input []uint32) uint32
// gocc-omit-cap: input
uint32_t _uint32_sum(uint32_t *input, uint64_t size) {
    uint32_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _uint32_min(input []uint32) uint32
// gocc-omit-cap: input
uint32_t _uint32_min(uint32_t *input, uint64_t size) {
    uint32_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _uint32_max(input []uint32) uint32
// gocc-omit-cap: input
uint32_t _uint32_max(uint32_t *input, uint64_t size) {
    uint32_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _uint32_add(input1, input2, output []uint32)
// gocc-omit-cap: input1, input2, output
void _uint32_add(uint32_t *input1, uint64_t input1_len, uint32_t *input2, uint64_t input2_len, uint32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _uint32_sub(input1, input2, output []uint32)
// gocc-omit-cap: input1, input2, output
void _uint32_sub(uint32_t *input1, uint64_t input1_len, uint32_t *input2, uint64_t input2_len, uint32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _uint32_mul(input1, input2, output []uint32)
// gocc-omit-cap: input1, input2, output
void _uint32_mul(uint32_t *input1, uint64_t input1_len, uint32_t *input2, uint64_t input2_len, uint32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _uint32_div(input1, input2, output []uint32)
// gocc-omit-cap: input1, input2, output
void _uint32_div(uint32_t *input1, uint64_t input1_len, uint32_t *input2, uint64_t input2_len, uint32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Uint64 ----------------------------------

// gocc: _uint64_sum(input []uint64) uint64
// gocc-omit-cap: input
uint64_t _uint64_sum(uint64_t *input, uint64_t size) {
    uint64_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _uint64_min(input []uint64) uint64
// gocc-omit-cap: input
uint64_t _uint64_min(uint64_t *input, uint64_t size) {
    uint64_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _uint64_max(input []uint64) uint64
// gocc-omit-cap: input
uint64_t _uint64_max(uint64_t *input, uint64_t size) {
    uint64_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _uint64_add(input1, input2, output []uint64)
// gocc-omit-cap: input1, input2, output
void _uint64_add(uint64_t *input1, uint64_t input1_len, uint64_t *input2, uint64_t input2_len, uint64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _uint64_sub(input1, input2, output []uint64)
// gocc-omit-cap: input1, input2, output
void _uint64_sub(uint64_t *input1, uint64_t input1_len, uint64_t *input2, uint64_t input2_len, uint64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _uint64_mul(input1, input2, output []uint64)
// gocc-omit-cap: input1, input2, output
void _uint64_mul(uint64_t *input1, uint64_t input1_len, uint64_t *input2, uint64_t input2_len, uint64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _uint64_div(input1, input2, output []uint64)
// gocc-omit-cap: input1, input2, output
void _uint64_div(uint64_t *input1, uint64_t input1_len, uint64_t *input2, uint64_t input2_len, uint64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Int8 ----------------------------------

// gocc: _int8_sum(input []int8) int8
// gocc-omit-cap: input
int8_t _int8_sum(int8_t *input, uint64_t size) {
    int8_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _int8_min(input []int8) int8
// gocc-omit-cap: input
int8_t _int8_min(int8_t *input, uint64_t size) {
    int8_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _int8_max(input []int8) int8
// gocc-omit-cap: input
int8_t _int8_max(int8_t *input, uint64_t size) {
    int8_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _int8_add(input1, input2, output []int8)
// gocc-omit-cap: input1, input2, output
void _int8_add(int8_t *input1, uint64_t input1_len, int8_t *input2, uint64_t input2_len, int8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _int8_sub(input1, input2, output []int8)
// gocc-omit-cap: input1, input2, output
void _int8_sub(int8_t *input1, uint64_t input1_len, int8_t *input2, uint64_t input2_len, int8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _int8_mul(input1, input2, output []int8)
// gocc-omit-cap: input1, input2, output
void _int8_mul(int8_t *input1, uint64_t input1_len, int8_t *input2, uint64_t input2_len, int8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _int8_div(input1, input2, output []int8)
// gocc-omit-cap: input1, input2, output
void _int8_div(int8_t *input1, uint64_t input1_len, int8_t *input2, uint64_t input2_len, int8_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Int16 ----------------------------------

// gocc: _int16_sum(input []int16) int16
// gocc-omit-cap: input
int16_t _int16_sum(int16_t *input, uint64_t size) {
    int16_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _int16_min(input []int16) int16
// gocc-omit-cap: input
int16_t _int16_min(int16_t *input, uint64_t size) {
    int16_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _int16_max(input []int16) int16
// gocc-omit-cap: input
int16_t _int16_max(int16_t *input, uint64_t size) {
    int16_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _int16_add(input1, input2, output []int16)
// gocc-omit-cap: input1, input2, output
void _int16_add(int16_t *input1, uint64_t input1_len, int16_t *input2, uint64_t input2_len, int16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _int16_sub(input1, input2, output []int16)
// gocc-omit-cap: input1, input2, output
void _int16_sub(int16_t *input1, uint64_t input1_len, int16_t *input2, uint64_t input2_len, int16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _int16_mul(input1, input2, output []int16)
// gocc-omit-cap: input1, input2, output
void _int16_mul(int16_t *input1, uint64_t input1_len, int16_t *input2, uint64_t input2_len, int16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _int16_div(input1, input2, output []int16)
// gocc-omit-cap: input1, input2, output
void _int16_div(int16_t *input1, uint64_t input1_len, int16_t *input2, uint64_t input2_len, int16_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Int32 ----------------------------------

// gocc: _int32_sum(input []int32) int32
// gocc-omit-cap: input
int32_t _int32_sum(int32_t *input, uint64_t size) {
    int32_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _int32_min(input []int32) int32
// gocc-omit-cap: input
int32_t _int32_min(int32_t *input, uint64_t size) {
    int32_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _int32_max(input []int32) int32
// gocc-omit-cap: input
int32_t _int32_max(int32_t *input, uint64_t size) {
    int32_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _int32_add(input1, input2, output []int32)
// gocc-omit-cap: input1, input2, output
void _int32_add(int32_t *input1, uint64_t input1_len, int32_t *input2, uint64_t input2_len, int32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _int32_sub(input1, input2, output []int32)
// gocc-omit-cap: input1, input2, output
void _int32_sub(int32_t *input1, uint64_t input1_len, int32_t *input2, uint64_t input2_len, int32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _int32_mul(input1, input2, output []int32)
// gocc-omit-cap: input1, input2, output
void _int32_mul(int32_t *input1, uint64_t input1_len, int32_t *input2, uint64_t input2_len, int32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _int32_div(input1, input2, output []int32)
// gocc-omit-cap: input1, input2, output
void _int32_div(int32_t *input1, uint64_t input1_len, int32_t *input2, uint64_t input2_len, int32_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Int64 ----------------------------------

// gocc: _int64_sum(input []int64) int64
// gocc-omit-cap: input
int64_t _int64_sum(int64_t *input, uint64_t size) {
    int64_t sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _int64_min(input []int64) int64
// gocc-omit-cap: input
int64_t _int64_min(int64_t *input, uint64_t size) {
    int64_t min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _int64_max(input []int64) int64
// gocc-omit-cap: input
int64_t _int64_max(int64_t *input, uint64_t size) {
    int64_t max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _int64_add(input1, input2, output []int64)
// gocc-omit-cap: input1, input2, output
void _int64_add(int64_t *input1, uint64_t input1_len, int64_t *input2, uint64_t input2_len, int64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _int64_sub(input1, input2, output []int64)
// gocc-omit-cap: input1, input2, output
void _int64_sub(int64_t *input1, uint64_t input1_len, int64_t *input2, uint64_t input2_len, int64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _int64_mul(input1, input2, output []int64)
// gocc-omit-cap: input1, input2, output
void _int64_mul(int64_t *input1, uint64_t input1_len, int64_t *input2, uint64_t input2_len, int64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _int64_div(input1, input2, output []int64)
// gocc-omit-cap: input1, input2, output
void _int64_div(int64_t *input1, uint64_t input1_len, int64_t *input2, uint64_t input2_len, int64_t *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Float32 ----------------------------------

// gocc: _float32_sum(input []float32) float32
// gocc-omit-cap: input
float _float32_sum(float *input, uint64_t size) {
    float sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _float32_min(input []float32) float32
// gocc-omit-cap: input
float _float32_min(float *input, uint64_t size) {
    float min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _float32_max(input []float32) float32
// gocc-omit-cap: input
float _float32_max(float *input, uint64_t size) {
    float max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _float32_add(input1, input2, output []float32)
// gocc-omit-cap: input1, input2, output
void _float32_add(float *input1, uint64_t input1_len, float *input2, uint64_t input2_len, float *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _float32_sub(input1, input2, output []float32)
// gocc-omit-cap: input1, input2, output
void _float32_sub(float *input1, uint64_t input1_len, float *input2, uint64_t input2_len, float *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _float32_mul(input1, input2, output []float32)
// gocc-omit-cap: input1, input2, output
void _float32_mul(float *input1, uint64_t input1_len, float *input2, uint64_t input2_len, float *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _float32_div(input1, input2, output []float32)
// gocc-omit-cap: input1, input2, output
void _float32_div(float *input1, uint64_t input1_len, float *input2, uint64_t input2_len, float *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

// ---------------------------------- Float64 ----------------------------------

// gocc: _float64_sum(input []float64) float64
// gocc-omit-cap: input
double _float64_sum(double *input, uint64_t size) {
    double sum = 0;
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; ++i) {
        sum += input[i];
    }
    return sum;
}

// gocc: _float64_min(input []float64) float64
// gocc-omit-cap: input
double _float64_min(double *input, uint64_t size) {
    double min = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] < min) {
            min = input[i];
        }
    }
    return min;
}

// gocc: _float64_max(input []float64) float64
// gocc-omit-cap: input
double _float64_max(double *input, uint64_t size) {
    double max = input[0];
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        if (input[i] > max) {
            max = input[i];
        }
    }
    return max;
}

// gocc: _float64_add(input1, input2, output []float64)
// gocc-omit-cap: input1, input2, output
void _float64_add(double *input1, uint64_t input1_len, double *input2, uint64_t input2_len, double *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] + input2[i];
    }
}

// gocc: _float64_sub(input1, input2, output []float64)
// gocc-omit-cap: input1, input2, output
void _float64_sub(double *input1, uint64_t input1_len, double *input2, uint64_t input2_len, double *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] - input2[i];
    }
}

// gocc: _float64_mul(input1, input2, output []float64)
// gocc-omit-cap: input1, input2, output
void _float64_mul(double *input1, uint64_t input1_len, double *input2, uint64_t input2_len, double *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] * input2[i];
    }
}

// gocc: _float64_div(input1, input2, output []float64)
// gocc-omit-cap: input1, input2, output
void _float64_div(double *input1, uint64_t input1_len, double *input2, uint64_t input2_len, double *output, uint64_t size) {
    #pragma clang loop vectorize(enable) interleave(enable)
    for (int i = 0; i < (int)size; i++) {
        output[i] = input1[i] / input2[i];
    }
}

