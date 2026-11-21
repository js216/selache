// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2008_01_07_LongDouble.c --- SingleSource/Regression/C/2008-01-07-LongDouble.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x28c50 */
/* @sim_err 13360 */
/* @expect_out */

#include <stdio.h>
int test_main (void) {
  long double x = 1.0;
  printf("%Lf %Lf\n", x, x);
  return 0;
  return 0;
}
