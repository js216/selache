// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_mask.c --- test/c89/bitfield-mask.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6 */
/* @exp_ticks 0xd957 */
/* @sim_err 8902 */
/* @expect_out */

int printf(const char *, ...);

struct {
	signed f6 : 1;
} g = {0};
int f = 42;

int foo(void) {
	g.f6 ^= 4;
	if (g.f6) {
		(f)--;
	}
}

int test_main(void) {
	foo();
	return printf("%d, %d\n", g.f6, f);
}
