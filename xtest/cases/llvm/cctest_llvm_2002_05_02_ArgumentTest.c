// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_05_02_ArgumentTest.c --- SingleSource/UnitTests/2002-05-02-ArgumentTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x8c755 */
/* @sim_err 92051 */
/* @expect_out */

extern int printf(const char *str, ...);

void testfunc(short s, float X, char C, long long LL, int I, double D) {
	printf("%d, %f, %d, %lld, %d, %f\n", s, X, C, LL, I, D);
}

int test_main (void) {
	testfunc(12, 1.245f, 'x', 123456677890LL, -10, 45e14);
        return 0;
  return 0;
}

