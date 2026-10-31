// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitwise_constant.c --- test/c89/bitwise-constant.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x4f */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

static int
	a = 3 << 3,
	b = 211 >> 2,
	c = 5 | 0,
	d = 7 & 3,
	e = ~5,
	f = !0;

int test_main(void) {
	return a + b + c + d + e + f;
}
