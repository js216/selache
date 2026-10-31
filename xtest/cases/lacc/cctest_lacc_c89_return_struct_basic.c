// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_struct_basic.c --- test/c89/return-struct-basic.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct point {
	int x, y; /* Both fit in %rax */
};

struct point func(void)
{
	struct point p = {1, 2};
	return p;
}

int test_main(void) {
	struct point p;

	p = func();
	return p.x + p.y;
}
