// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_struct_integers.c --- test/c89/return-struct-integers.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct point {
	int x, y;	/* %rax */
	long l;		/* %rdx */
};

struct point func(void)
{
	struct point p = {1, 2, 3};
	return p;
}

int test_main(void) {
	struct point p;

	p = func();
	return p.x + p.y + p.l;
}
