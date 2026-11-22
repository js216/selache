// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2006_12_07_Compare64BitConstant.c --- SingleSource/UnitTests/2006-12-07-Compare64BitConstant.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xfd91 */
/* @sim_err 10387 */
/* @expect_out */

#include <stdio.h>

long long Large = 5LL << 48;

int test_main (void) {
  // Make sure large constants compare correctly.
  if (((Large >> 48) & 7LL) == 5LL) {
    printf("Works.\n");
  } else {
    printf("Doesn\'t.\n");
  }
  return 0;
  return 0;
}
