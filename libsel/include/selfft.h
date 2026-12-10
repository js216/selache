/* SPDX-License-Identifier: MIT */
/* selfft.h --- Complex FFT of 2^k points, planar, in place */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SELFFT_H
#define LIBSEL_SELFFT_H

/* A transform of n points, n a power of two from SEL_FFT_MIN to
   SEL_FFT_MAX, works in place on two arrays of n floats, the real parts
   in one and the imaginary parts in the other.  It is radix 2,
   decimation in frequency; on the SHARC+ each stage does two butterflies
   at once, one on PEx and one on PEy, so every array it is given must
   start on an eight-byte boundary, and it runs fastest with the real and
   the imaginary parts in different L1 blocks.

   The forward transform is X[k] = sum over j of x[j] e^(-2 pi i j k / n),
   unscaled; the inverse is x[j] = (1 / n) sum over k of X[k]
   e^(2 pi i j k / n), so one undoes the other. */
#define SEL_FFT_MIN 8U
#define SEL_FFT_MAX 16384U

/* The twiddle factors of an n-point transform: each array n floats,
   eight-byte aligned, the caller's for as long as the plan is used. */
struct sel_fft {
	unsigned n;
	float *tw_re;
	float *tw_im;
};

/* Fills f's twiddles for n points; 0, or -1 when n is not a supported
   size. */
int sel_fft_init(struct sel_fft *f, unsigned n, float *tw_re, float *tw_im);

/* The forward and the inverse transform, the output in natural order. */
void sel_fft(const struct sel_fft *f, float *re, float *im);
void sel_ifft(const struct sel_fft *f, float *re, float *im);

/* The stages alone, unscaled, the output in bit-reversed order: bin k of
   the forward transform (n times the inverse's for sel_ifft_rev) is at
   sel_fft_bin(n, k).  Saves sel_fft's reordering and sel_ifft's scaling
   pass for a caller that reads only some bins. */
void sel_fft_rev(const struct sel_fft *f, float *re, float *im);
void sel_ifft_rev(const struct sel_fft *f, float *re, float *im);
unsigned sel_fft_bin(unsigned n, unsigned k);

/* Puts n points in bit-reversed order into natural order and back. */
void sel_fft_bitrev(float *re, float *im, unsigned n);

/* Windows, periodic: w(k) for point k of n, those that taper least at
   k = 0 and greatest at k = n / 2.  SEL_WIN_BLACKMAN is the four-term
   Blackman-Harris. */
#define SEL_WIN_UNIFORM 0U
#define SEL_WIN_HANN 1U
#define SEL_WIN_FLATTOP 2U
#define SEL_WIN_BLACKMAN 3U
#define SEL_WIN_KAISER 4U /* beta 8 */
#define SEL_WINDOWS 5U

/* Window w at point k of n; an unknown w is the uniform window. */
float sel_window(unsigned w, unsigned k, unsigned n);

/* Multiplies n points, re and im alike, by window w. */
void sel_window_apply(unsigned w, float *re, float *im, unsigned n);

#endif /* LIBSEL_SELFFT_H */
