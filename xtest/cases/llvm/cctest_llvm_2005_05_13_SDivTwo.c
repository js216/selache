// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2005_05_13_SDivTwo.c --- SingleSource/UnitTests/2005-05-13-SDivTwo.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x79c6da */
/* @sim_err 1276922 */
/* @expect_out */

// Check that signed divide by a power of two works for small types
#include <stdio.h>
int test_main (void) {
  int i;
  for (i = 0; i != 258; ++i) {
    printf("%d\n", ((signed char)i) / (signed char)2);
  }
  return 0;
  return 0;
}
