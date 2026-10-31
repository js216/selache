// SPDX-License-Identifier: MIT
// cctest_lacc_c89_signed_division.c --- test/c89/signed-division.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xfffacc70 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int foo() {
	short k = (0xDFB2L);
	long i = (((0x5405EA32 / (k))));
	return i;
}

long baz(void) {
	char s = 'a';
	return s / 3L;
}

int test_main(void) {
	short k = (0xDFB2L);
	int i = (((0x5405EA32L / (k))));
	return i + foo() + baz();
}
