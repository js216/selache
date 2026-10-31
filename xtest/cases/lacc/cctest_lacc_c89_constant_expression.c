// SPDX-License-Identifier: MIT
// cctest_lacc_c89_constant_expression.c --- test/c89/constant-expression.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x200 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define isbit(b) ((b) < 8 ? ((1 << (b)) << 8) : ((1 << (b)) >> 8))

static int a = (2 >= 5);

enum wat {
	CAT = isbit(1)
};

int test_main(void) {
	return a + CAT;
}
