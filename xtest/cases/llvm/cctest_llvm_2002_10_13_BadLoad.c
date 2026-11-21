// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_10_13_BadLoad.c --- SingleSource/UnitTests/2002-10-13-BadLoad.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xd955 */
/* @sim_err 4451 */
/* @expect_out */

unsigned long window_size = 0x10000;

unsigned test() {
	return (unsigned)window_size;
}

extern int printf(const char *str, ...);

int test_main (void) {
	printf("%d\n", test());
	return 0;
  return 0;
}
