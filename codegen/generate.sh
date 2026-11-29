#!/bin/bash
set -euo pipefail

cd "$(dirname "$0")"
go run ./templates/main.go

# generate assembly using gocc
go run github.com/mhr3/gocc/cmd/gocc@v0.31.2 simd.c --arch avx2 -O3 --package simd --output ../ -s _avx2_amd64
go run github.com/mhr3/gocc/cmd/gocc@v0.31.2 simd.c --arch avx512 -O3 --package simd --output ../ -s _avx512_amd64 --function-suffix _avx512 -m avx512bw -m avx512vl
go run github.com/mhr3/gocc/cmd/gocc@v0.31.2 simd.c --arch arm64 -O3 --package simd --output ../ -s _neon_arm64
