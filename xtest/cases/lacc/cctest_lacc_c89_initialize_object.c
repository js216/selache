// SPDX-License-Identifier: MIT
// cctest_lacc_c89_initialize_object.c --- test/c89/initialize-object.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x6c95 */
/* @sim_err 4448 */
/* @expect_out */

#include <stdio.h>

int test_main(void) {
	int a = 42;
	short b = {a + 1};

	return printf("%d\n", b);
}
