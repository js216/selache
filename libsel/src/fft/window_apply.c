/* SPDX-License-Identifier: MIT */
/* window_apply.c --- A window applied to points in place */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

void sel_window_apply(unsigned w, float *re, float *im, unsigned n)
{
	unsigned k;

	for (k = 0U; k < n; k++) {
		const float v = sel_window(w, k, n);

		re[k] *= v;
		im[k] *= v;
	}
}
