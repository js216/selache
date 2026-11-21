// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_10_12_GlobalVarInitializers.c --- SingleSource/Regression/C/2003-10-12-GlobalVarInitializers.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x5a9d0 */
/* @sim_err 29693 */
/* @expect_out */

#include <stdio.h>

union { unsigned __l; float __d; } GlobalUnion = { 0x70c00000U };

int test_main (void) {
  union { unsigned __l; float __d; } LocalUnion = { 0x7fc00000U };

  /* The NaN's sign as a double is the part's choice: tested, not printed. */
  printf("%f %d\n", GlobalUnion.__d, LocalUnion.__d != LocalUnion.__d);

  return 0;
  return 0;
}



