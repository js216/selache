// SPDX-License-Identifier: MIT
// cctest_lacc_c89_union_zero_init.c --- test/c89/union-zero-init.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct obj {
	int mem;
	union either {
		signed char i;
		unsigned int u;
	} d;
};

struct obj data = {1};

int test_main(void) {
	return 0;
}
