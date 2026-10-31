// SPDX-License-Identifier: MIT
// cctest_lacc_c89_zero_init.c --- test/c89/zero-init.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

struct point {
	int x, y;
};

int test_main(void)
{
	static int arr[16];
	static struct point p;

	char foo[6] = {'a', 'b', 'c'};
	struct point q = {3};

	return p.x + arr[2] + foo[3] + q.y;
}
