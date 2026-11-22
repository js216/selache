// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_load.c --- test/c89/bitfield-load.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x2 */
/* @exp_ticks 0x9a0d2 */
/* @sim_err 100960 */
/* @expect_out */

int printf(const char *, ...);

union {
	int f1;
	signed f0 : 23;
} foo = {0xE2D5F285L};

int f = 0;

union {
	int f0 : 3;
	unsigned f1 : 2;
} b = {0x04};

int out(int n, unsigned long v) {
	return printf("%d: %lu\n", n, v);
}

int cast(void) {
	float f = foo.f0;
	double d = foo.f0;
	return printf("%f, %f\n", f, d);
}

int test_main(void) {
	if (b.f1) f += 1;
	if (b.f0 > 0) f += 2;

	out(1, foo.f1);
	out(2, b.f0);
	out(3, b.f1);

	cast();

	return printf("%d\n", f);
}
