// SPDX-License-Identifier: GPL-3.0
// cctest_double_divide.c --- correctly rounded double quotients over many operands
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x240a5fd */
/* @exp_ticks 0x1248f */
/* @sim_err 11984 */

union bits {
	double d;
	unsigned int w[2];
};

static unsigned int state = 12345u;

static unsigned int next(void)
{
	state = state * 1664525u + 1013904223u;
	return state;
}

/* A double with a random 52-bit fraction and an exponent within 2^-40..2^40. */
static double operand(void)
{
	union bits b;

	b.w[0] = next();
	b.w[1] = (next() & 0x800FFFFFu) | ((1023u - 40u + next() % 81u) << 20);
	return b.d;
}

int test_main(void)
{
	unsigned int h = 2166136261u;
	union bits q;
	double a, b;
	int i;

	for (i = 0; i < 400; i++) {
		a = operand();
		b = operand();
		if (i % 4 == 0)
			b = a * 0.75;
		q.d = a / b;
		h = (h ^ q.w[0]) * 16777619u;
		h = (h ^ q.w[1]) * 16777619u;
	}
	for (i = 1; i <= 100; i++) {
		q.d = (double)i / (double)(i % 7 + 3);
		h = (h ^ q.w[0]) * 16777619u;
		h = (h ^ q.w[1]) * 16777619u;
	}
	q.d = 1.0 / 0.0 > 1e308 ? 1.0 : 2.0;
	h = (h ^ q.w[1]) * 16777619u;
	q.d = -0.0 / 5.0;
	h = (h ^ q.w[1]) * 16777619u;
	return (int)h;
}
