// SPDX-License-Identifier: MIT
// cctest_lacc_c89_ptrdiff.c --- test/c89/ptrdiff.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xb */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

struct point {
	int x, y;
} points[5];

char *str = "Hello world";

int test_main(void) {
	char *send = str + 8;
	struct point *pend = points + 3;

	unsigned long sdiff = send - str;
	unsigned long pdiff = pend - points;

	return sdiff + pdiff;
}
