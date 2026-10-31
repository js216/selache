// SPDX-License-Identifier: MIT
// cctest_lacc_c89_unsigned_compare.c --- test/c89/unsigned-compare.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int g = -1L;
unsigned char i = 0;

int test_main(void) {
	unsigned char c = 0xff;
	int d = -1;
	return (c == d) + (i >= g);
}
