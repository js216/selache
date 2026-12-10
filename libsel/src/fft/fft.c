/* SPDX-License-Identifier: MIT */
/* fft.c --- The forward FFT, the output in natural order */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

void sel_fft(const struct sel_fft *f, float *re, float *im)
{
	sel_fft_rev(f, re, im);
	sel_fft_bitrev(re, im, f->n);
}
