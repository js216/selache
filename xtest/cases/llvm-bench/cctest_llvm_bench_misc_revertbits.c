// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_bench_misc_revertbits.c --- SingleSource/Benchmarks/Misc/revertBits.c
// Copyright (c) LLVM Project contributors (cases/llvm-bench/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 28644d9)

/* @expect 0x0 */
/* @exp_ticks 0x93419 */
/* @sim_err 96506 */
/* @expect_out */

/*
 * A performance regression test for bit reverse. The bit reverse algorithm on
 * PPC was O(N) and had lots of dependency between contiguous instructions. We
 * replace it with a faster O(lgN) algorithm in the following two patches:
 * https://reviews.llvm.org/D33572
 * https://reviews.llvm.org/D34908
 * This test case tests both the 32-bit and 64-bit bit reverse to ensure the
 * new implementation is functionally correct and has a better performance.
 */
#include <stdio.h>
#include <stdlib.h>

#define NUM 0x1000000

unsigned __attribute__((noinline)) ReverseBits32(unsigned n) {
  n = ((n >> 1) & 0x55555555u) | ((n & 0x55555555u) << 1);
  n = ((n >> 2) & 0x33333333u) | ((n & 0x33333333u) << 2);
  n = ((n >> 4) & 0x0F0F0F0Fu) | ((n & 0x0F0F0F0Fu) << 4);
  return ((n & 0xff000000u) >> 24) | ((n & 0x00ff0000u) >> 8) |
         ((n & 0x0000ff00u) << 8) | ((n & 0x000000ffu) << 24);
}

unsigned long long __attribute__((noinline)) ReverseBits64(unsigned long long n) {
  n = ((n >> 1) & 0x5555555555555555ull) | ((n & 0x5555555555555555ull) << 1);
  n = ((n >> 2) & 0x3333333333333333ull) | ((n & 0x3333333333333333ull) << 2);
  n = ((n >> 4) & 0x0F0F0F0F0F0F0F0Full) | ((n & 0x0F0F0F0F0F0F0F0Full) << 4);
  return ((n & 0xFF00000000000000ull) >> 56) |
         ((n & 0x00FF000000000000ull) >> 40) |
         ((n & 0x0000FF0000000000ull) >> 24) |
         ((n & 0x000000FF00000000ull) >> 8)  |
         ((n & 0x00000000000000FFull) << 56) |
         ((n & 0x000000000000FF00ull) << 40) |
         ((n & 0x0000000000FF0000ull) << 24) |
         ((n & 0x00000000FF000000ull) << 8);
}

int test_main (void) {
  unsigned long long sum32 = 0, sum64 = 0;
  unsigned int rev32 = strtoll("0x12345678", NULL, 16);
  unsigned long long rev64 = strtoll("0x0123456789012345", NULL, 16);

  printf("0x%x -> 0x%x\n", rev32, ReverseBits32(rev32));
  printf("0x%llx -> 0x%llx\n", rev64, ReverseBits64(rev64));
  return 0;
}
