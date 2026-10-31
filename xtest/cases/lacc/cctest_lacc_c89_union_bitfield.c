// SPDX-License-Identifier: MIT
// cctest_lacc_c89_union_bitfield.c --- test/c89/union-bitfield.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x3 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

union flags {
	signed a : 13;
	const signed b : 1;
	unsigned long c;
};

union {
	long f0;
	signed f1 : 9;
} g = {1L};

int test_main(void) {
	union flags f = {2};
	return f.b + f.c + g.f1;
}
