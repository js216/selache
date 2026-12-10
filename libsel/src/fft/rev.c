/* SPDX-License-Identifier: MIT */
/* rev.c --- The forward stages, the output bit-reversed */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"

void sel_fft_rev(const struct sel_fft *f, float *re, float *im)
{
	unsigned s = 0U;

	do
		s = sel_fft_stage(f, re, im, s);
	while (s != 0U);
}
