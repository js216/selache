// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_extend.c --- test/c89/bitfield-extend.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xfffffffe */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct fields {
	signed int foo:5;
	unsigned int bar:1;
};

int test_main(void) {
	struct fields test = {0};

	test.foo--;
	test.bar = 1;

	return test.foo - test.bar;
}
