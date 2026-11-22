// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_08_02_CastTest.c --- SingleSource/UnitTests/2002-08-02-CastTest.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x6c96 */
/* @sim_err 4448 */
/* @expect_out */

#include <stdio.h>

unsigned test(unsigned X) {
  return (unsigned char)X;
}

int test_main (void) {
	printf("%d\n", test(123456));
        return 0;
  return 0;
}

