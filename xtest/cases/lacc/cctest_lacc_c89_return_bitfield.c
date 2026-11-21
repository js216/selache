// SPDX-License-Identifier: MIT
// cctest_lacc_c89_return_bitfield.c --- test/c89/return-bitfield.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x4 */
/* @exp_ticks 0x90d8 */
/* @sim_err 2967 */
/* @expect_out */

int printf(const char *, ...);

union U3 {
	int f0;
	signed f1 : 8;
} g = {0xB37CF3EAL};

int fn3(union U3 p1) { return p1.f1; }

int test_main(void) {
	int i = fn3(g);
	return printf("%d\n", i);
}
