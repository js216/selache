/* SPDX-License-Identifier: MIT */
/* selfft.h --- Complex FFT of 2^k points, planar, in place */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_SELFFT_H
#define LIBSEL_SELFFT_H

/* A transform of n points, n a power of two from SEL_FFT_MIN to
   SEL_FFT_MAX, works in place on two arrays of n floats, the real parts
   in one and the imaginary parts in the other.  It is decimation in
   frequency, in passes of two radix-2 stages each (radix 4, the output
   order still that of radix 2), the first a single stage when log2(n)
   is odd; on the SHARC+ each pass does two butterflies at once, one on
   PEx and one on PEy, so every array it is given must start on an
   eight-byte boundary, and it runs fastest with the real and the
   imaginary parts in different L1 blocks, and those away from the code's.

   The forward transform is X[k] = sum over j of x[j] e^(-2 pi i j k / n),
   unscaled; the inverse is x[j] = (1 / n) sum over k of X[k]
   e^(2 pi i j k / n), so one undoes the other. */
#define SEL_FFT_MIN 8U
#define SEL_FFT_MAX 16384U

/* The twiddle factors of an n-point transform: each array n floats,
   eight-byte aligned, the caller's for as long as the plan is used; the
   first SEL_FFT_TWIDDLES(n) entries of each are filled. */
struct sel_fft {
	unsigned n;
	float *tw_re;
	float *tw_im;
};

#define SEL_FFT_TWIDDLES(n) ((n) - 4U)

/* Fills f's twiddles for n points; 0, or -1 when n is not a supported
   size.  On the board, with libsel's code in L1, 37,600 cycles at 4096
   points, 39,300 at 8192, 123,700 at 16384: under 10 an entry. */
int sel_fft_init(struct sel_fft *f, unsigned n, float *tw_re, float *tw_im);

/* The same in steps, for a caller that may not hold the core that long:
   sel_fft_plan sets f up without filling its tables (0, or -1 for a
   size not supported), and sel_fft_init_step does steps [from, to) of
   SEL_FFT_TWIDDLES(n), each filling one entry.  The steps must go in
   order, as later ones copy entries earlier ones computed; all of them
   fill the tables exactly as sel_fft_init does.  On the board, about
   20 cycles a step of the first n / 4 and a few from there on (log2(n)
   odd: 5 to 10 a step), plus some 800 a call: 5,700 at most for 256
   steps. */
int sel_fft_plan(struct sel_fft *f, unsigned n, float *tw_re, float *tw_im);
void sel_fft_init_step(const struct sel_fft *f, unsigned from, unsigned to);

/* The forward and the inverse transform, the output in natural order,
   the last pass writing it so (from 32 points on): on the board, re
   and tw_re in one L1 block, im and tw_im in another, 800 cycles at
   64 points, 2,600 at 256, 11,000 at 1024, 49,100 at 4096, 105,500
   at 8192; the inverse's scaling (and from 256 points on a negation)
   some 250 more at 64 points, 2,200 at 1024, 16,600 at 8192. */
void sel_fft(const struct sel_fft *f, float *re, float *im);
void sel_ifft(const struct sel_fft *f, float *re, float *im);

/* The stages alone, unscaled, the output in bit-reversed order: bin k of
   the forward transform (n times the inverse's for sel_ifft_rev) is at
   sel_fft_bin(n, k).  Saves sel_fft's reordering and sel_ifft's scaling
   pass for a caller that reads only some bins. */
void sel_fft_rev(const struct sel_fft *f, float *re, float *im);
void sel_ifft_rev(const struct sel_fft *f, float *re, float *im);
unsigned sel_fft_bin(unsigned n, unsigned k);

/* The passes one call at a time: the pass from stage s in place, s
   from 0, returning the next pass's stage, or 0 after the last.  A pass
   is two stages, the first one alone when log2(n) is odd, so there are
   log2(n) / 2 calls, rounded up.  Running them all is sel_fft_rev; with
   re and im swapped, sel_ifft_rev.  On the board, the data in L1 (re
   and im, and tw_re and tw_im, in different blocks, none the code's),
   the longest pass of 4096 points takes 8,800 cycles, of 8192 17,200,
   of 16384 32,600; with the data in L2 a pass of 4096 takes up to
   57,700.  A whole transform: 10,500 cycles at 1024 points in L1,
   45,100 at 4096, 98,900 at 8192, 205,300 at 16384, 258,900 at 4096
   in L2. */
unsigned sel_fft_stage(const struct sel_fft *f, float *re, float *im,
		       unsigned s);

/* Part of the pass from stage s: its units [from, to) of
   SEL_FFT_UNITS(n), a unit being eight points (two pairs of butterflies
   of a lone stage, a pair of radix-4 butterflies, or two runs of four
   points of the last pass); returns what sel_fft_stage does: the next
   pass's stage, s + 2 after a radix-4 pass, not s + 1, so a caller
   walks the passes by that value (s = sel_fft_stage_part(...)) until
   it is 0, never by s++.  (It returned nothing before, when a pass was
   a single stage; a caller that counted s up by one must change.)  The units
   of a pass may run in any order and any split; all of them make the
   same pass as sel_fft_stage, bit for bit.  For buffers in L2, where a
   whole pass holds the core long.  On the board a call costs about 350
   to 750 cycles and then 15 a unit in L1, 80 to 110 a unit in L2: 16
   units of a 4096-point pass in L2 take 2,000 to 2,200. */
#define SEL_FFT_UNITS(n) ((n) / 8U)
unsigned sel_fft_stage_part(const struct sel_fft *f, float *re, float *im,
			    unsigned s, unsigned from, unsigned to);

/* The bit-reversed order as a table: out[k] = sel_fft_bin(n, k) for k
   in [from, to), so a caller may fill it in steps.  Bin k lies at k's
   log2(n) low bits reversed, nothing more.  On the board 10 cycles an
   entry; sel_fft_bin, about 95 a call. */
void sel_fft_bin_table(unsigned n, unsigned *out, unsigned from,
		       unsigned to);

/* Puts n points in bit-reversed order into natural order and back; on
   the board 26 cycles a point, 106,600 at 4096 points. */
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

/* Window w at point k of n; an unknown w is the uniform window.  On
   the board 270 to 1,050 cycles a call, the Kaiser 7,300.  These
   functions are in small objects, linked only when used, and
   placed by seld like any function, by its estimate of heat: from L2
   the set-up and the windows take about twice the cycles. */
float sel_window(unsigned w, unsigned k, unsigned n);

/* Multiplies n points, re and im alike, by window w: on the board 453
   cycles a point with the Hann window. */
void sel_window_apply(unsigned w, float *re, float *im, unsigned n);

#endif /* LIBSEL_SELFFT_H */
