// SPDX-License-Identifier: GPL-3.0
// cctest_double_loops.c --- double arithmetic in counted loops: dot products, Horner, a 4x4 product
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x784971b */
/* @exp_ticks 0x1910 */
/* @sim_err 1027 */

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

static double dot(const double *a, const double *b, int n)
{
	double s = 0.0;
	int i;

	for (i = 0; i < n; i++) {
		double p = a[i] * b[i];

		s += p;
	}
	return s;
}

static double horner(const double *c, int n, double x)
{
	double y = c[n - 1];
	int i;

	for (i = n - 2; i >= 0; i--) {
		y *= x;
		y += c[i];
	}
	return y;
}

static void matmul(double r[4][4], double a[4][4], double b[4][4])
{
	int i, j, k;

	for (i = 0; i < 4; i++)
		for (j = 0; j < 4; j++) {
			double s = 0.0;

			for (k = 0; k < 4; k++) {
				double p = a[i][k] * b[k][j];

				s += p;
			}
			r[i][j] = s;
		}
}

static double root(double x)
{
	double g = x > 1.0 ? x / 2.0 : 1.0;
	int i;

	for (i = 0; i < 8; i++) {
		double q = x / g;

		g += q;
		g *= 0.5;
	}
	return g;
}

int test_main(void)
{
	double a[16], b[16], m[4][4], n[4][4], r[4][4];
	float f[8];
	unsigned int h = 2166136261u;
	double t = 0.0;
	int i, j;

	for (i = 0; i < 16; i++) {
		a[i] = i * 0.5 - 3.25;
		b[i] = 1.0 / (i + 1);
		m[i / 4][i % 4] = i - 7.5;
		n[i / 4][i % 4] = (i * 7 % 16) * 0.125;
	}
	for (i = 0; i < 8; i++)
		f[i] = (float)(i * 1.1);
	h = fold(h, dot(a, b, 16));
	h = fold(h, dot(b, b, 7));
	h = fold(h, horner(b, 16, 0.75));
	h = fold(h, horner(a, 9, -1.5));
	matmul(r, m, n);
	for (i = 0; i < 4; i++)
		for (j = 0; j < 4; j++)
			h = fold(h, r[i][j]);
	for (i = 0; i < 8; i++) {
		double p = f[i] * a[i];

		t += p;
	}
	h = fold(h, t);
	h = fold(h, root(2.0));
	h = fold(h, root(1e10));
	h = fold(h, root(0.0625));
	return (int)h;
}
