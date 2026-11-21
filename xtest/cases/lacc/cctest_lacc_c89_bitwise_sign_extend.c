// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitwise_sign_extend.c --- test/c89/bitwise-sign-extend.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1c */
/* @exp_ticks 0x3f6d0 */
/* @sim_err 20784 */
/* @expect_out */

int printf(const char *, ...);

char f = -1L;
long g = 0x9D3BBD11537C3E80L;

int test_main(void) {
	return printf("%ld, %ld, %ld\n",
		(g & f),
		(g ^ f),
		(g | f));
}
