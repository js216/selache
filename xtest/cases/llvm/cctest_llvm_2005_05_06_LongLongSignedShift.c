// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2005_05_06_LongLongSignedShift.c --- SingleSource/Regression/C/2005-05-06-LongLongSignedShift.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x6c92 */
/* @sim_err 4448 */
/* @expect_out */

extern int printf(const char *str, ...);

static int argc = 1;
static char * argv[] = { "2005-05-06-LongLongSignedShift", 0 };

int test_main (void)
{
  printf("%lld\n", (argc-100LL) >> 38);

  return 0;
}
