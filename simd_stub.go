// Copyright (c) Roman Atachiants and contributors. All rights reserved.
// Licensed under the MIT license. See LICENSE file in the project root for details.

//go:build noasm || !(amd64 || arm64)
// +build noasm !amd64,!arm64

package simd

func init() {
	hardware = false
}

func _uint8_sum(input []uint8) uint8 {
	panic("simd: assembly not available")
}

func _uint8_min(input []uint8) uint8 {
	panic("simd: assembly not available")
}

func _uint8_max(input []uint8) uint8 {
	panic("simd: assembly not available")
}

func _uint8_add(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint8_sub(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint8_mul(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint8_div(input1, input2, output []uint8) {
	panic("simd: assembly not available")
}

func _uint16_sum(input []uint16) uint16 {
	panic("simd: assembly not available")
}

func _uint16_min(input []uint16) uint16 {
	panic("simd: assembly not available")
}

func _uint16_max(input []uint16) uint16 {
	panic("simd: assembly not available")
}

func _uint16_add(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint16_sub(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint16_mul(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint16_div(input1, input2, output []uint16) {
	panic("simd: assembly not available")
}

func _uint32_sum(input []uint32) uint32 {
	panic("simd: assembly not available")
}

func _uint32_min(input []uint32) uint32 {
	panic("simd: assembly not available")
}

func _uint32_max(input []uint32) uint32 {
	panic("simd: assembly not available")
}

func _uint32_add(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint32_sub(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint32_mul(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint32_div(input1, input2, output []uint32) {
	panic("simd: assembly not available")
}

func _uint64_sum(input []uint64) uint64 {
	panic("simd: assembly not available")
}

func _uint64_min(input []uint64) uint64 {
	panic("simd: assembly not available")
}

func _uint64_max(input []uint64) uint64 {
	panic("simd: assembly not available")
}

func _uint64_add(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _uint64_sub(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _uint64_mul(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _uint64_div(input1, input2, output []uint64) {
	panic("simd: assembly not available")
}

func _int8_sum(input []int8) int8 {
	panic("simd: assembly not available")
}

func _int8_min(input []int8) int8 {
	panic("simd: assembly not available")
}

func _int8_max(input []int8) int8 {
	panic("simd: assembly not available")
}

func _int8_add(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int8_sub(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int8_mul(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int8_div(input1, input2, output []int8) {
	panic("simd: assembly not available")
}

func _int16_sum(input []int16) int16 {
	panic("simd: assembly not available")
}

func _int16_min(input []int16) int16 {
	panic("simd: assembly not available")
}

func _int16_max(input []int16) int16 {
	panic("simd: assembly not available")
}

func _int16_add(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int16_sub(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int16_mul(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int16_div(input1, input2, output []int16) {
	panic("simd: assembly not available")
}

func _int32_sum(input []int32) int32 {
	panic("simd: assembly not available")
}

func _int32_min(input []int32) int32 {
	panic("simd: assembly not available")
}

func _int32_max(input []int32) int32 {
	panic("simd: assembly not available")
}

func _int32_add(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int32_sub(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int32_mul(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int32_div(input1, input2, output []int32) {
	panic("simd: assembly not available")
}

func _int64_sum(input []int64) int64 {
	panic("simd: assembly not available")
}

func _int64_min(input []int64) int64 {
	panic("simd: assembly not available")
}

func _int64_max(input []int64) int64 {
	panic("simd: assembly not available")
}

func _int64_add(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _int64_sub(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _int64_mul(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _int64_div(input1, input2, output []int64) {
	panic("simd: assembly not available")
}

func _float32_sum(input []float32) float32 {
	panic("simd: assembly not available")
}

func _float32_min(input []float32) float32 {
	panic("simd: assembly not available")
}

func _float32_max(input []float32) float32 {
	panic("simd: assembly not available")
}

func _float32_add(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float32_sub(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float32_mul(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float32_div(input1, input2, output []float32) {
	panic("simd: assembly not available")
}

func _float64_sum(input []float64) float64 {
	panic("simd: assembly not available")
}

func _float64_min(input []float64) float64 {
	panic("simd: assembly not available")
}

func _float64_max(input []float64) float64 {
	panic("simd: assembly not available")
}

func _float64_add(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

func _float64_sub(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

func _float64_mul(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

func _float64_div(input1, input2, output []float64) {
	panic("simd: assembly not available")
}

