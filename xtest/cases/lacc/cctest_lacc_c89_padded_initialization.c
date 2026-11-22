// SPDX-License-Identifier: MIT
// cctest_lacc_c89_padded_initialization.c --- test/c89/padded-initialization.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x243d5 */
/* @sim_err 23750 */
/* @expect_out */

#include <stdio.h>

static struct point {
	char c;
	int d;
} obj = {'a', 0xaabbccdd};
static char sc;

int test_main(void) {
	sc = 'a';
	printf("%c\n%d\n%c\n", obj.c, obj.d, sc);
	return 0;
}
