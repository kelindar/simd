// Copyright (c) Roman Atachiants and contributors. All rights reserved.
// Licensed under the MIT license. See LICENSE file in the project root for details.

package simd

//go:generate sh -c "cd ./codegen && ./generate.sh"
import (
	"golang.org/x/sys/cpu"
)

var (
	avx2 = cpu.X86.HasAVX2 && cpu.X86.HasFMA

	// The AVX-512 kernels are built for the F, DQ, BW and VL subsets.
	//
	// VPOPCNTDQ is asked for although no kernel uses it. It keeps the kernels
	// off the first processors with AVX-512 (Skylake-X, Cascade Lake, Cooper
	// Lake), which lack it and which lower the clock of a core that runs any
	// 512-bit instruction: on a Xeon Platinum 8275CL from 3.6 to 3.1 GHz, which
	// made the code around the kernels 16% slower. They use the AVX2 kernels.
	avx512 = cpu.X86.HasAVX512 && cpu.X86.HasAVX512DQ && cpu.X86.HasAVX512BW &&
		cpu.X86.HasAVX512VL && cpu.X86.HasAVX512VPOPCNTDQ

	neon     = cpu.ARM64.HasASIMD
	hardware = avx512 || avx2 || neon
)

// Number represents a number constraint for SIMD operations
type Number interface {
	~int | ~int8 | ~int16 | ~int32 | ~int64 | uint | ~uint8 | ~uint16 | ~uint32 | ~uint64 | ~float32 | ~float64
}

// Sum sums up all of the elements of the slice and returns the value
func Sum[T Number](input []T) T {
	switch v := any(input).(type) {
	case []int8:
		return T(SumInt8s(v))
	case []int16:
		return T(SumInt16s(v))
	case []int32:
		return T(SumInt32s(v))
	case []int64:
		return T(SumInt64s(v))
	case []uint8:
		return T(SumUint8s(v))
	case []uint16:
		return T(SumUint16s(v))
	case []uint32:
		return T(SumUint32s(v))
	case []uint64:
		return T(SumUint64s(v))
	case []float32:
		return T(SumFloat32s(v))
	case []float64:
		return T(SumFloat64s(v))
	default:
		return sum(input)
	}
}

// Sum sums up all of the elements of the slice and returns the value
func sum[T Number](input []T) (sum T) {
	for _, v := range input {
		sum += v
	}
	return
}

// Min returns the smallest element value in the slice
func Min[T Number](input []T) T {
	switch v := any(input).(type) {
	case []int8:
		return T(MinInt8s(v))
	case []int16:
		return T(MinInt16s(v))
	case []int32:
		return T(MinInt32s(v))
	case []int64:
		return T(MinInt64s(v))
	case []uint8:
		return T(MinUint8s(v))
	case []uint16:
		return T(MinUint16s(v))
	case []uint32:
		return T(MinUint32s(v))
	case []uint64:
		return T(MinUint64s(v))
	case []float32:
		return T(MinFloat32s(v))
	case []float64:
		return T(MinFloat64s(v))
	default:
		return min(input)
	}
}

// Min returns the smallest element value in the slice
func min[T Number](input []T) T {
	min := input[0]
	for _, v := range input[1:] {
		if v < min {
			min = v
		}
	}
	return min
}

// Max returns the largest element value in the slice
func Max[T Number](input []T) T {
	switch v := any(input).(type) {
	case []int8:
		return T(MaxInt8s(v))
	case []int16:
		return T(MaxInt16s(v))
	case []int32:
		return T(MaxInt32s(v))
	case []int64:
		return T(MaxInt64s(v))
	case []uint8:
		return T(MaxUint8s(v))
	case []uint16:
		return T(MaxUint16s(v))
	case []uint32:
		return T(MaxUint32s(v))
	case []uint64:
		return T(MaxUint64s(v))
	case []float32:
		return T(MaxFloat32s(v))
	case []float64:
		return T(MaxFloat64s(v))
	default:
		return max(input)
	}
}

// Max returns the largest element value in the slice
func max[T Number](input []T) T {
	max := input[0]
	for _, v := range input[1:] {
		if v > max {
			max = v
		}
	}
	return max
}

// Add adds input1 to input2 and writes back the result into dst slice
func add[T Number](dst, input1, input2 []T) []T {
	for i, v := range input1 {
		dst[i] = v + input2[i]
	}
	return dst
}

// Sub subtracts input2 from input1 and writes back the result into dst slice
func sub[T Number](dst, input1, input2 []T) []T {
	for i, v := range input1 {
		dst[i] = v - input2[i]
	}
	return dst
}

// Mul multiplies input1 by input2 and writes back the result into dst slice
func mul[T Number](dst, input1, input2 []T) []T {
	for i, v := range input1 {
		dst[i] = v * input2[i]
	}
	return dst
}

// Div divides input1 by input2 and writes back the result into dst slice
func div[T Number](dst, input1, input2 []T) []T {
	for i, v := range input1 {
		dst[i] = v / input2[i]
	}
	return dst
}
