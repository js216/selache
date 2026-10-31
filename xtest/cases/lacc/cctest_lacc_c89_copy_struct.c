// SPDX-License-Identifier: MIT
// cctest_lacc_c89_copy_struct.c --- test/c89/copy-struct.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

struct point {
	long x, y;
};

struct point p;

int test_main(void) {
	struct point q = {1, 2};

	p = q;
	return p.y;
}
