// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2004_02_03_AggregateCopy.c --- SingleSource/Regression/C/2004-02-03-AggregateCopy.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1fb58 */
/* @sim_err 20781 */
/* @expect_out */

#include <stdio.h>

typedef struct {
  int X;
} agg;

int test_main (void) {
  agg A;  A.X = 123;
  agg B, C;
  B = C = A;

  printf("%d, %d, %d\n", A.X, B.X, C.X);
  return 0;
  return 0;
}

