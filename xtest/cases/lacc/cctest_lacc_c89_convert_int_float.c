// SPDX-License-Identifier: MIT
// cctest_lacc_c89_convert_int_float.c --- test/c89/convert-int-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xdf */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int cvtfloat(void) {
	float f;
	unsigned char c = 0xff;
	f = c;
	return f;
}

int cvtdouble(void) {
	double d;
	d = 32;
	return d;
}

int test_main(void) {
	return cvtfloat() - cvtdouble();
}
