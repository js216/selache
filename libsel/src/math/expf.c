/* SPDX-License-Identifier: MIT */
/* expf.c --- Exponential via range reduction and polynomial */
/* Copyright (c) 2026 Jakob Kastelic */

#include "math.h"
#include <errno.h>

/* ln2 split so that `n * ln2_hi` is exact.  ln2_hi keeps nine
   significant bits, which leaves fifteen for n before the product needs
   rounding, and |n| stays under 129 over the range this accepts.
   Multiplying a single-precision ln2 by n instead left an absolute
   error of about n * 6e-8 in r, and since exp(r) is near 1 that is a
   relative error of the same size in the answer: nine ulp at n = 26.
   Measured against correctly rounded references, expf was 14 ulp out at
   its worst and every other function in the library was within 7. */
static const float ln2_hi = 0.693359375f;
static const float ln2_lo = -2.12194440e-4f;
static const float inv_ln2 = 1.44269504088896340736f;

__attribute__((weak)) float expf(float x)
{
	union { float f; unsigned int u; } conv;
	float r, y;
	int n;

	if (isnan(x))
		return x;
	if (isinf(x))
		return x > 0.0f ? x : 0.0f;
	if (x == 0.0f)
		return 1.0f;

	if (x > 88.72f) {
		errno = ERANGE;
		return INFINITY;
	}
	if (x < -87.33f)
		return 0.0f;

	n = (int)(x * inv_ln2 + (x >= 0.0f ? 0.5f : -0.5f));
	r = (x - (float)n * ln2_hi) - (float)n * ln2_lo;

	y = 1.9875691e-4f;
	y = y * r + 1.3981999e-3f;
	y = y * r + 8.3334519e-3f;
	y = y * r + 4.1665795e-2f;
	y = y * r + 1.6666665e-1f;
	y = y * r + 5.0000001e-1f;
	y = y * r + 1.0f;
	y = y * r + 1.0f;

	conv.f = 1.0f;
	conv.u += (unsigned int)n << 23;
	return y * conv.f;
}
