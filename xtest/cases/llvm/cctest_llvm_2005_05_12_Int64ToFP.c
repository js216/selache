// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2005_05_12_Int64ToFP.c --- SingleSource/UnitTests/2005-05-12-Int64ToFP.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xdb7b5c */
/* @sim_err 1150718 */
/* @expect_out */

#include <stdio.h>


int test_main (void) {
  unsigned long long NX = 124, X;

  do {
    X = NX;
    printf("%llu = %f  %lld = %f\n", X, (double)X, X, (double)(signed long long)X);
    NX += 1ULL << 60;
  } while (X < NX);

  return 0;
  return 0;
}
