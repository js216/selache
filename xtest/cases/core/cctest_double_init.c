// SPDX-License-Identifier: GPL-3.0
// cctest_double_init.c --- double constants folded exactly in static and automatic initializers
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7026cbb5 */
/* @exp_ticks 0x186 */
/* @sim_err 32 */

#include <float.h>

struct rec {
	short id;
	double v;
	float f;
	double w;
};

static const double table[] = {
	1.0 / 3.0, 0.75 + 1.0 / 1024, 1e300 * 1e-10, (double)(1LL << 60) + 1.0, -0.0,
	2.0 / 3.0f, (float)0.1, 7 / 2 + 0.5, DBL_MAX, DBL_MIN, DBL_EPSILON, 1.0 + DBL_EPSILON,
	(float)(1.0 / 3.0), 9007199254740993.0, 0x1.fffffffffffffp1023, 1e-300 / 3.0,
	(double)4294967295u, (double)-2147483647 - 1.0, 123456789.0 * 1000.0,
};

static struct rec recs[2] = { { 1, 2.0 / 7.0, 0.5f, 3.0 / 7.0 }, { .v = -1e-3, .w = 0.1 } };
static long double quarter = 0.25L;
double sum_init = 0.25 + 0.5 * 3;
float narrowed = 1.0 / 3.0;
long long from_double = (long long)-1.0e15;
unsigned int from_double_u = 3.5e9;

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
	double local[3] = { 1.0 / 9.0, -2.5e-8, 6.02214076e23 };
	struct rec r = { 9, 1e-5 * 4, 2.25f, 1.0 / 3 };
	static double counter = 1.0 / 16;
	unsigned int h = 2166136261u;
	unsigned int i;

	for (i = 0; i < sizeof table / sizeof table[0]; i++)
		h = fold(h, table[i]);
	for (i = 0; i < 2; i++) {
		h = (h ^ (unsigned int)recs[i].id) * 16777619u;
		h = fold(h, recs[i].v);
		h = fold(h, recs[i].f);
		h = fold(h, recs[i].w);
	}
	h = fold(h, sum_init);
	h = fold(h, narrowed);
	h = (h ^ (unsigned int)from_double) * 16777619u;
	h = (h ^ (unsigned int)(from_double >> 32)) * 16777619u;
	h = (h ^ from_double_u) * 16777619u;
	for (i = 0; i < 3; i++)
		h = fold(h, local[i]);
	h = fold(h, r.v);
	h = fold(h, r.w);
	h = fold(h, r.f);
	h = fold(h, quarter * 3);
	counter *= 3.0;
	h = fold(h, counter);
	h = (h ^ (unsigned int)sizeof(double)) * 16777619u;
	h = (h ^ (unsigned int)sizeof(struct rec)) * 16777619u;
	h = (h ^ (unsigned int)DBL_DIG) * 16777619u;
	h = (h ^ (unsigned int)DBL_MANT_DIG) * 16777619u;
	return (int)h;
}
