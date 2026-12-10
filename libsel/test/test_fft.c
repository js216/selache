/* SPDX-License-Identifier: MIT */
/* test_fft.c --- Tests for the FFT and its windows against a direct DFT */
/* Copyright (c) 2026 Jakob Kastelic */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define TEST(name) static void name(void)
#define ASSERT_TEST(cond) do { \
    if (!(cond)) { \
        printf("\033[31mFAIL:\033[0m %s:%d: %s\n", __FILE__, __LINE__, #cond); \
        exit(1); \
    } \
} while (0)
#define PASS(name) printf("\033[32mPASS:\033[0m %s\n", name)
#define RUN(fn) do { fn(); PASS(#fn); } while (0)

#include "../include/selfft.h"

/* The tolerance: no bin may be further from the direct DFT's than
   TOL log2(n) times the input's root-sum-square, which every bin's
   magnitude is of the order of.  Float FFT error grows as log2(n) ulps of
   that; the reference sums in double. */
#define TOL 1.0e-6

static float re[SEL_FFT_MAX], im[SEL_FFT_MAX];
static float xr[SEL_FFT_MAX], xi[SEL_FFT_MAX];
static float twr[SEL_FFT_MAX], twi[SEL_FFT_MAX];

static double ct[SEL_FFT_MAX], st[SEL_FFT_MAX];

static unsigned rng = 12345U;

static float rnd(void)
{
	rng = rng * 1103515245U + 12345U;
	return (float)((rng >> 8) & 0xFFFFU) / 32768.0f - 1.0f;
}

/* The worst bin's distance from the direct DFT of xr, xi (inverse when
   sign is +1, scaled by 1 / n), over the input's root-sum-square. */
static double worst(unsigned n, int sign)
{
	const double pi2 = 6.283185307179586;
	double energy = 0.0, err = 0.0;
	unsigned j, k;

	for (j = 0; j < n; j++) {
		energy += (double)xr[j] * xr[j] + (double)xi[j] * xi[j];
		ct[j] = cos(pi2 * j / n);
		st[j] = sign * sin(pi2 * j / n);
	}
	for (k = 0; k < n; k++) {
		double sr = 0.0, si = 0.0, d;

		for (j = 0; j < n; j++) {
			const unsigned m = (j * k) & (n - 1U);
			const double c = ct[m], s = st[m];

			sr += xr[j] * c - xi[j] * s;
			si += xr[j] * s + xi[j] * c;
		}
		if (sign > 0) {
			sr /= n;
			si /= n;
		}
		d = hypot(re[k] - sr, im[k] - si);
		if (sign > 0)
			d *= n;
		if (d > err)
			err = d;
	}
	return err / sqrt(energy);
}

TEST(test_fft_sizes_windows)
{
	struct sel_fft f;
	unsigned n, w, j, lg;
	int dir;
	double most = 0.0;

	for (n = SEL_FFT_MIN, lg = 3; n <= SEL_FFT_MAX; n *= 2U, lg++) {
		ASSERT_TEST(sel_fft_init(&f, n, twr, twi) == 0);
		for (w = 0; w < SEL_WINDOWS; w++)
			for (dir = -1; dir <= 1; dir += 2) {
				double e;

				for (j = 0; j < n; j++) {
					xr[j] = rnd();
					xi[j] = rnd();
				}
				sel_window_apply(w, xr, xi, n);
				for (j = 0; j < n; j++) {
					re[j] = xr[j];
					im[j] = xi[j];
				}
				if (dir < 0)
					sel_fft(&f, re, im);
				else
					sel_ifft(&f, re, im);
				e = worst(n, dir) / lg;
				if (e > most)
					most = e;
				ASSERT_TEST(e < TOL);
			}
	}
	printf("worst error %.3g of TOL %.3g\n", most, TOL);
}

TEST(test_fft_bad_sizes)
{
	struct sel_fft f;

	ASSERT_TEST(sel_fft_init(&f, 4U, twr, twi) != 0);
	ASSERT_TEST(sel_fft_init(&f, 96U, twr, twi) != 0);
	ASSERT_TEST(sel_fft_init(&f, 2U * SEL_FFT_MAX, twr, twi) != 0);
	ASSERT_TEST(sel_fft_init(&f, SEL_FFT_MAX, twr, twi) == 0);
}

/* sel_fft_rev leaves bin k at sel_fft_bin(n, k); sel_fft_bitrev is its own
   inverse. */
TEST(test_fft_rev_bins)
{
	struct sel_fft f;
	const unsigned n = 64U;
	unsigned j;

	ASSERT_TEST(sel_fft_init(&f, n, twr, twi) == 0);
	for (j = 0; j < n; j++) {
		xr[j] = re[j] = rnd();
		xi[j] = im[j] = rnd();
	}
	sel_fft(&f, xr, xi);
	sel_fft_rev(&f, re, im);
	for (j = 0; j < n; j++) {
		ASSERT_TEST(re[sel_fft_bin(n, j)] == xr[j]);
		ASSERT_TEST(im[sel_fft_bin(n, j)] == xi[j]);
	}
	sel_fft_bitrev(re, im, n);
	sel_fft_bitrev(re, im, n);
	for (j = 0; j < n; j++)
		ASSERT_TEST(re[sel_fft_bin(n, j)] == xr[j]);
	ASSERT_TEST(sel_fft_bin(16U, 1U) == 8U);
	ASSERT_TEST(sel_fft_bin(16U, 6U) == 6U);
	ASSERT_TEST(sel_fft_bin(16U, 7U) == 14U);
}

TEST(test_windows)
{
	const unsigned n = 256U;
	unsigned w;

	ASSERT_TEST(sel_window(SEL_WIN_UNIFORM, 3U, n) == 1.0f);
	ASSERT_TEST(sel_window(SEL_WINDOWS, 3U, n) == 1.0f);
	ASSERT_TEST(fabsf(sel_window(SEL_WIN_HANN, 0U, n)) < 1e-6f);
	ASSERT_TEST(fabsf(sel_window(SEL_WIN_HANN, n / 2U, n) - 1.0f) < 1e-6f);
	ASSERT_TEST(fabsf(sel_window(SEL_WIN_FLATTOP, n / 2U, n) - 1.0f) < 1e-5f);
	ASSERT_TEST(fabsf(sel_window(SEL_WIN_BLACKMAN, n / 2U, n) - 1.0f) < 1e-5f);
	ASSERT_TEST(fabsf(sel_window(SEL_WIN_KAISER, n / 2U, n) - 1.0f) < 1e-6f);
	/* Periodic: w(k) = w(n - k). */
	for (w = 1U; w < SEL_WINDOWS; w++)
		ASSERT_TEST(fabsf(sel_window(w, 10U, n) - sel_window(w, n - 10U, n)) < 1e-5f);
}

/* Every stage one call at a time, and in chunks of units, are
   sel_fft_rev bit for bit. */
TEST(test_fft_stages)
{
	static float r2[SEL_FFT_MAX], i2[SEL_FFT_MAX];
	struct sel_fft f;
	unsigned n, j, s, chunk;

	for (n = SEL_FFT_MIN; n <= SEL_FFT_MAX; n *= 2U) {
		ASSERT_TEST(sel_fft_init(&f, n, twr, twi) == 0);
		for (chunk = 1U; chunk <= SEL_FFT_UNITS(n); chunk = chunk * 3U + 1U) {
			for (j = 0; j < n; j++) {
				re[j] = r2[j] = rnd();
				im[j] = i2[j] = rnd();
			}
			sel_fft_rev(&f, re, im);
			s = 0U;
			do {
				unsigned u = 0U, next = (n >> (s + 1U)) < 4U ? 0U : s + 1U;

				while (u < SEL_FFT_UNITS(n)) {
					unsigned e = u + chunk < SEL_FFT_UNITS(n) ? u + chunk : SEL_FFT_UNITS(n);

					sel_fft_stage_part(&f, r2, i2, s, u, e);
					u = e;
				}
				s = next;
			} while (s != 0U);
			for (j = 0; j < n; j++)
				ASSERT_TEST(re[j] == r2[j] && im[j] == i2[j]);
		}
		for (j = 0; j < n; j++) {
			re[j] = r2[j] = rnd();
			im[j] = i2[j] = rnd();
		}
		sel_fft_rev(&f, re, im);
		s = 0U;
		do
			s = sel_fft_stage(&f, r2, i2, s);
		while (s != 0U);
		for (j = 0; j < n; j++)
			ASSERT_TEST(re[j] == r2[j] && im[j] == i2[j]);
	}
}

/* The set-up in steps fills the same tables as in one call. */
TEST(test_fft_init_steps)
{
	static float r2[SEL_FFT_MAX], i2[SEL_FFT_MAX];
	struct sel_fft f, g;
	unsigned n, j, step;

	for (n = SEL_FFT_MIN; n <= SEL_FFT_MAX; n *= 2U) {
		ASSERT_TEST(sel_fft_init(&f, n, twr, twi) == 0);
		for (step = 1U; step < n; step = step * 5U + 3U) {
			ASSERT_TEST(sel_fft_plan(&g, n, r2, i2) == 0);
			for (j = 0; j < SEL_FFT_TWIDDLES(n); j += step)
				sel_fft_init_step(&g, j, j + step < SEL_FFT_TWIDDLES(n) ? j + step : SEL_FFT_TWIDDLES(n));
			for (j = 0; j < SEL_FFT_TWIDDLES(n); j++)
				ASSERT_TEST(twr[j] == r2[j] && twi[j] == i2[j]);
		}
	}
	ASSERT_TEST(sel_fft_plan(&g, 12U, r2, i2) != 0);
}

/* The bin table is sel_fft_bin, filled in steps or at once. */
TEST(test_fft_bin_table)
{
	static unsigned t[SEL_FFT_MAX];
	unsigned n, k;

	for (n = SEL_FFT_MIN; n <= SEL_FFT_MAX; n *= 2U) {
		sel_fft_bin_table(n, t, 0U, n / 3U);
		sel_fft_bin_table(n, t, n / 3U, n);
		for (k = 0; k < n; k++)
			ASSERT_TEST(t[k] == sel_fft_bin(n, k));
	}
}

int main(void)
{
	RUN(test_fft_bad_sizes);
	RUN(test_fft_sizes_windows);
	RUN(test_fft_rev_bins);
	RUN(test_windows);
	RUN(test_fft_stages);
	RUN(test_fft_init_steps);
	RUN(test_fft_bin_table);
	printf("all fft tests passed\n");
	return 0;
}
