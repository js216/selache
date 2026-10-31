// SPDX-License-Identifier: MIT
// cctest_lacc_c89_partial_initialization.c --- test/c89/partial-initialization.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x68 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

struct point {
	char c;
	struct {
		int a, b;
	} inner;
	int x, y, z, w;
};

int test_main(void)
{
	int z[][2] = {
		{ 1 }, { 2 }, { 3 }, { 4 }
	};
	struct point p = { 'a', { 1 }, 2 };
	return
		z[0][0] + z[0][1] + z[2][0] +
		p.c + p.inner.a + p.inner.b + p.x + p.w;
}
