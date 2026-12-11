/* SPDX-License-Identifier: MIT */
/* fft_internal.h --- The FFT's stage kernels (dif_*.s) and their arguments */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_FFT_INTERNAL_H
#define LIBSEL_FFT_INTERNAL_H

/* A radix-2 decimation-in-frequency stage: groups of 2h points, the
   butterfly j of each between points j and j + h with twiddle j, two
   butterflies at a time (pairs = h / 2).  A butterfly puts a + b in a and
   (a - b) w in b.  Word offsets: the kernels read the members in this order. */
struct __sel_fft_stage {
	float *re;
	float *im;
	const float *tw_re;
	const float *tw_im;
	unsigned h;
	unsigned groups;
	unsigned pairs;
};

/* The last two stages at once, on each run of four points: w = 1 and -i
   in the last but one, 1 in the last; quads = n / 4 >= 2. */
struct __sel_fft_last {
	float *re;
	float *im;
	unsigned quads;
};

/* A stage of few groups, each group's butterflies in turn, the twiddles
   stepped with them: pairs >= 2.  A group's pairs need not all be done:
   re, im and the twiddles may start part way into the first group. */
void __sel_fft_dif_j(const struct __sel_fft_stage *d);

/* A stage of many groups, each pair of butterflies through every group
   with its twiddles held: groups >= 2, pairs >= 2. */
void __sel_fft_dif_g(const struct __sel_fft_stage *d);

void __sel_fft_dif_last2(const struct __sel_fft_last *d);

/* Bin order: count entries from out, for bins k on, each k with its
   32 bits reversed and shifted right by -shift (shift < 0). */
struct __sel_fft_bins {
	unsigned *out;
	unsigned k;
	unsigned count;
	int shift;
};

/* count >= 1. */
void __sel_fft_bins(const struct __sel_fft_bins *d);

#endif /* LIBSEL_FFT_INTERNAL_H */
