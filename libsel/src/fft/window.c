/* SPDX-License-Identifier: MIT */
/* window.c --- Windows for the FFT: Hann, flat top, Blackman, Kaiser */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include <math.h>

/* The modified Bessel function of the first kind, order 0, by its series:
   thirty terms reach single precision for z up to 8. */
static float bessel_i0(float z)
{
	float sum = 1.0f;
	float term = 1.0f;
	unsigned k;

	for (k = 1U; k < 30U; k++) {
		const float t = z / (2.0f * (float)k);

		term *= t * t;
		sum += term;
	}
	return sum;
}

float sel_window(unsigned w, unsigned k, unsigned n)
{
	const float x = (6.28318531f * (float)k) / (float)n;

	switch (w) {
	case SEL_WIN_HANN:
		return 0.5f - 0.5f * cosf(x);
	case SEL_WIN_FLATTOP:
		return 0.21557895f - 0.41663158f * cosf(x) +
		       0.277263158f * cosf(2.0f * x) -
		       0.083578947f * cosf(3.0f * x) +
		       0.006947368f * cosf(4.0f * x);
	case SEL_WIN_BLACKMAN:
		return 0.35875f - 0.48829f * cosf(x) +
		       0.14128f * cosf(2.0f * x) - 0.01168f * cosf(3.0f * x);
	case SEL_WIN_KAISER: {
		const float r = (2.0f * (float)k) / (float)n - 1.0f;

		return bessel_i0(8.0f * sqrtf(1.0f - r * r)) / bessel_i0(8.0f);
	}
	default:
		return 1.0f;
	}
}

void sel_window_apply(unsigned w, float *re, float *im, unsigned n)
{
	unsigned k;

	for (k = 0U; k < n; k++) {
		const float v = sel_window(w, k, n);

		re[k] *= v;
		im[k] *= v;
	}
}
