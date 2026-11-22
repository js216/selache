// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_05_14_initialize_string.c --- SingleSource/Regression/C/2003-05-14-initialize-string.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x1fb5b */
/* @sim_err 20782 */
/* @expect_out */

extern int printf(const char *str, ...);

int test_main (void) {
  char title[] = "foo and stuff\n";
  printf("%s", title);
  return 0;
  return 0;
}
