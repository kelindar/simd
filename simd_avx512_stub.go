// Copyright (c) Roman Atachiants and contributors. All rights reserved.
// Licensed under the MIT license. See LICENSE file in the project root for details.

//go:build noasm || !amd64
// +build noasm !amd64

package simd

func init() {
	avx512 = false
}

func _uint8_sum_avx512(input []uint8) uint8 {
	panic("simd: assembly not available")
}

func _uint8_min_avx512(input []uint8) uint8 {
	panic("simd: assembly not available")
}

func _uint8_max_avx512(input []uint8) uint8 {
	panic("simd: assembly not available")
}

func _uint8_add_avx512(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint8_sub_avx512(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint8_mul_avx512(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint8_div_avx512(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint16_sum_avx512(input []uint16) uint16 {
	panic("simd: assembly not available")
}

func _uint16_min_avx512(input []uint16) uint16 {
	panic("simd: assembly not available")
}

func _uint16_max_avx512(input []uint16) uint16 {
	panic("simd: assembly not available")
}

func _uint16_add_avx512(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint16_sub_avx512(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint16_mul_avx512(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint16_div_avx512(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint32_sum_avx512(input []uint32) uint32 {
	panic("simd: assembly not available")
}

func _uint32_min_avx512(input []uint32) uint32 {
	panic("simd: assembly not available")
}

func _uint32_max_avx512(input []uint32) uint32 {
	panic("simd: assembly not available")
}

func _uint32_add_avx512(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint32_sub_avx512(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint32_mul_avx512(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint32_div_avx512(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint64_sum_avx512(input []uint64) uint64 {
	panic("simd: assembly not available")
}

func _uint64_min_avx512(input []uint64) uint64 {
	panic("simd: assembly not available")
}

func _uint64_max_avx512(input []uint64) uint64 {
	panic("simd: assembly not available")
}

func _uint64_add_avx512(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _uint64_sub_avx512(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _uint64_mul_avx512(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _uint64_div_avx512(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _int8_sum_avx512(input []int8) int8 {
	panic("simd: assembly not available")
}

func _int8_min_avx512(input []int8) int8 {
	panic("simd: assembly not available")
}

func _int8_max_avx512(input []int8) int8 {
	panic("simd: assembly not available")
}

func _int8_add_avx512(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int8_sub_avx512(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int8_mul_avx512(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int8_div_avx512(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int16_sum_avx512(input []int16) int16 {
	panic("simd: assembly not available")
}

func _int16_min_avx512(input []int16) int16 {
	panic("simd: assembly not available")
}

func _int16_max_avx512(input []int16) int16 {
	panic("simd: assembly not available")
}

func _int16_add_avx512(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int16_sub_avx512(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int16_mul_avx512(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int16_div_avx512(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int32_sum_avx512(input []int32) int32 {
	panic("simd: assembly not available")
}

func _int32_min_avx512(input []int32) int32 {
	panic("simd: assembly not available")
}

func _int32_max_avx512(input []int32) int32 {
	panic("simd: assembly not available")
}

func _int32_add_avx512(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int32_sub_avx512(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int32_mul_avx512(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int32_div_avx512(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int64_sum_avx512(input []int64) int64 {
	panic("simd: assembly not available")
}

func _int64_min_avx512(input []int64) int64 {
	panic("simd: assembly not available")
}

func _int64_max_avx512(input []int64) int64 {
	panic("simd: assembly not available")
}

func _int64_add_avx512(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _int64_sub_avx512(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _int64_mul_avx512(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _int64_div_avx512(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _float32_sum_avx512(input []float32) float32 {
	panic("simd: assembly not available")
}

func _float32_min_avx512(input []float32) float32 {
	panic("simd: assembly not available")
}

func _float32_max_avx512(input []float32) float32 {
	panic("simd: assembly not available")
}

func _float32_add_avx512(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float32_sub_avx512(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float32_mul_avx512(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float32_div_avx512(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float64_sum_avx512(input []float64) float64 {
	panic("simd: assembly not available")
}

func _float64_min_avx512(input []float64) float64 {
	panic("simd: assembly not available")
}

func _float64_max_avx512(input []float64) float64 {
	panic("simd: assembly not available")
}

func _float64_add_avx512(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

func _float64_sub_avx512(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

func _float64_mul_avx512(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

func _float64_div_avx512(input1, input2, output []float64) {
	panic("simd: assembly not available")
}
