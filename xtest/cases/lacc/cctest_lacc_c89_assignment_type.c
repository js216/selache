// SPDX-License-Identifier: MIT
// cctest_lacc_c89_assignment_type.c --- test/c89/assignment-type.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x6c92 */
/* @sim_err 4448 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
	char c = 'a';
	int i = -1;
	long l;
	l = (c = i);

	printf("%ld\n", l);
	return 0;
}
