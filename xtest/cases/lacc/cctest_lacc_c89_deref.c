// SPDX-License-Identifier: MIT
// cctest_lacc_c89_deref.c --- test/c89/deref.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x7 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

struct point {
	int x, y;
};

struct object {
	int ival;
	char cval;
	struct point *pt;
};

int test_main(void) {
	struct point pt = {4, 5};
	struct object obj = {1, 'a'};

	obj.pt = &pt;
	obj.pt->x = 3;
	obj.pt->y = 4;

	return pt.x + pt.y;
}
