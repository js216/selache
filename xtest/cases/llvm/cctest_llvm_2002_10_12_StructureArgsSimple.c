// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2002_10_12_StructureArgsSimple.c --- SingleSource/UnitTests/2002-10-12-StructureArgsSimple.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0x2b098 */
/* @sim_err 14103 */
/* @expect_out */

#include <stdio.h>

struct vec2 { double X, Y; };

void print(struct vec2 S) {
	printf("%f, %f\n", S.X, S.Y);
}

int test_main (void) {
	struct vec2 U;
	U.X = .5; U.Y = 1.2;
	print(U);
	return 0;
  return 0;
}
