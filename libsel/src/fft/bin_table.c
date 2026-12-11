/* SPDX-License-Identifier: MIT */
/* bin_table.c --- Where each bin of a bit-reversed FFT lies, as a table */
/* Copyright (c) 2026 Jakob Kastelic */

#include "selfft.h"
#include "fft_internal.h"

/* Keeps the unit from being empty off the SHARC+ (host.c's then). */
typedef int bin_table_unit_not_empty;

#ifdef __SELACHE__
/* Set-up, not the stages: `cold`, so the link gives L1 to the caller's hot
   code and the stages first (seld place.rs). */
__attribute__((cold))
void sel_fft_bin_table(unsigned n, unsigned *out, unsigned from,
		       unsigned to)
{
	struct __sel_fft_bins d;
	unsigned bits = 0U;

	if (from >= to)
		return;
	while ((1U << bits) < n)
		bits++;
	d.out = &out[from];
	d.k = from;
	d.count = to - from;
	d.shift = (int)bits - 32;
	__sel_fft_bins(&d);
}
#endif
