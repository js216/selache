// SPDX-License-Identifier: GPL-3.0
// cctest_double_compare.c --- double relations as values, branches and selections
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa13a9da6 */
/* @exp_ticks 0xcbc */
/* @sim_err 261 */

static int rank(double a, double b)
{
	if (a < b)
		return 1;
	if (a > b)
		return 2;
	if (a == b)
		return 3;
	return 4;
}

int test_main(void)
{
	volatile double v[9] = { 0.0, -0.0, 1.0, -1.0, 1.0000000000000002, 0.99999999999999989,
				 1.0e300, -1.0e-300, 4503599627370497.0 };
	volatile float fv[3] = { 1.0f, 0.1f, -2.5f };
	volatile int iv[3] = { 1, -3, 2147483647 };
	unsigned int h = 2166136261u;
	int i, j, n = 0;

	for (i = 0; i < 9; i++) {
		for (j = 0; j < 9; j++) {
			double a = v[i], b = v[j];
			unsigned int bits = (a < b) | (a <= b) << 1 | (a > b) << 2 | (a >= b) << 3
					    | (a == b) << 4 | (a != b) << 5;

			h = (h ^ bits) * 16777619u;
			h = (h ^ (unsigned int)rank(a, b)) * 16777619u;
			if (a < b && b != 0.0)
				n++;
			if (!(a >= b) || a == 1.0)
				n += 2;
			n += a > b ? 3 : 5;
		}
		h = (h ^ (unsigned int)!v[i]) * 16777619u;
		h = (h ^ (unsigned int)(v[i] && v[(i + 1) % 9])) * 16777619u;
		h = (h ^ (unsigned int)(v[i] || 0.0)) * 16777619u;
	}
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 9; j++) {
			n += fv[i] < v[j];
			n += (v[j] == fv[i]) * 7;
			n += (iv[i] > v[j]) * 11;
			n += (v[j] <= iv[i]) * 13;
		}
	}
	return (int)(h ^ (unsigned int)n);
}
