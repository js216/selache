// SPDX-License-Identifier: MIT
// cctest_lacc_c89_convert_unsigned_float.c --- test/c89/convert-unsigned-float.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xb9 */
/* @exp_ticks 0x1a3214 */
/* @sim_err 274681 */
/* @expect_out */

int printf(const char *, ...);

unsigned char a = 0xF1u, b = 0x89;
unsigned c = 0xC2E0CF57u, d = 0x678;
unsigned long e = 0xC2E0CF57C2E0CF57UL, f = 0x456789L;

int test_main(void) {
	float f1 = a, f2 = b, f3 = c, f4 = d, f5 = e, f6 = f;
	double d1 = a, d2 = b, d3 = c, d4 = d, d5 = e, d6 = f;

	return printf("(%f, %f, %f, %f, %f, %f), (%f, %f, %f, %f, %f, %f)\n",
		f1, f2, f3, f4, f5, f6, d1, d2, d3, d4, d5, d6);
}
