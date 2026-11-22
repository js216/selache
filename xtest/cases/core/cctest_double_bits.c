// SPDX-License-Identifier: GPL-3.0
// cctest_double_bits.c --- double + - * / and negation, bit for bit
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x69c02a09 */
/* @exp_ticks 0x2656 */
/* @sim_err 1571 */

union bits {
	double d;
	unsigned int w[2];
};

static unsigned int fold(unsigned int h, double d)
{
	union bits b;

	b.d = d;
	h = (h ^ b.w[0]) * 16777619u;
	h = (h ^ b.w[1]) * 16777619u;
	return h;
}

int test_main(void)
{
	volatile double v[8] = { 1.5, -2.25, 3.0e10, 1.0 / 7.0, 0.1, 123456789.125, -7.75e-5, 2.0 };
	unsigned int h = 2166136261u;
	double s, p, q, t;
	int i, j;

	for (i = 0; i < 8; i++) {
		for (j = 0; j < 8; j++) {
			s = v[i] + v[j];
			h = fold(h, s);
			t = v[i] - v[j];
			h = fold(h, t);
			p = v[i] * v[j];
			h = fold(h, p);
			q = v[i] / v[j];
			h = fold(h, q);
			t = -v[i];
			h = fold(h, t);
		}
	}
	return (int)h;
}
