// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2003_06_16_VolatileError.c --- SingleSource/Regression/C/2003-06-16-VolatileError.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */
/* @expect_out */

/* This crashes the CFE.  */
extern int volatile test;
int volatile test = 0;

int test_main (void) { return 0;   return 0;
}
