/* SPDX-License-Identifier: MIT */
/* ifft_rev.c --- The inverse stages, the output bit-reversed */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

/* Swapping the real and imaginary parts turns x into i conj(x), so the
   forward stages on them swapped give i conj(n ifft(x)); swapped back,
   that is n ifft(x). */
void sel_ifft_rev(const struct sel_fft *f, float *re, float *im)
{
	sel_fft_rev(f, im, re);
}
