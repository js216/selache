// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_reset_align.c --- test/c89/bitfield-reset-align.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x37 */
/* @exp_ticks 0x7c997 */
/* @sim_err 81658 */
/* @expect_out */

int printf(const char *, ...);

struct S0 {
	unsigned short f0;
	float f1;
	signed : 0;
	unsigned int f2;
	short f3;
	char f4;
	unsigned short f5;
} foo = {1};

int print(struct S0 s) {
	return printf("(%d, %f, %u, %d, %d, %d)\n",
		s.f0, s.f1, s.f2, s.f3, s.f4, s.f5);
}

int test_main(void) {
	struct S0 bar = {1, 2.0f};
	return print(foo)
		+ print(bar)
		+ printf("%lu\n", (long unsigned int)(sizeof(struct S0)));
}
