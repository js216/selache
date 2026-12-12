/* SPDX-License-Identifier: MIT */
/* fft_internal.h --- The FFT's stage kernels (dif_*.s) and their arguments */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_FFT_INTERNAL_H
#define LIBSEL_FFT_INTERNAL_H

/* The radix-2 stage of log2(n) odd (r2.s): its units [from, to) of n /
   8.  The butterfly m < n/2 on points m and m + n/2 puts a + b in a and
   (a - b) W^m in b, W^m being W^k W8^t for m = k + t n/8 (k < n/8, W8 =
   e^(-i pi / 4)), W^k from the radix-8 pass's table (p' = 1's slot,
   below).  Unit u is the four butterflies k = 2i and 2i + 1 of
   quarters t = 2h and 2h + 1, h, i = u / (n/16), u % (n/16); at 8
   points the one unit is the four, W^m the tables' entry m.  Word
   offsets: the kernel reads the members in this order. */
struct __sel_fft_r2 {
	float *re;
	float *im;
	const float *tw_re;
	const float *tw_im;
	unsigned n;
	unsigned from;
	unsigned to;
};

/* A radix-4 decimation-in-frequency pass, two radix-2 stages at once:
   groups of 4h points, butterfly j of each on points j, j + h, j + 2h
   and j + 3h, a pair of butterflies j, j + 1 at a time (an iteration).
   With a = x0 + x2, b = x0 - x2, c = x1 + x3, d = x1 - x3 it stores
   a + c, (a - c) w2, (b - i d) w1 and (b + i d) w3 in place, w1, w2 and
   w3 being w^j, w^2j and w^3j of the 4h-point group: the two radix-2
   stages' output, the order bit-reversed as theirs.  The pass's
   twiddles are six words a pair, w_a(j), w_a(j + 1), w_b(j), w_b(j + 1),
   w_c(j), w_c(j + 1), in the order the kernel loads them: */
#define __SEL_FFT_TW_A 2U
#define __SEL_FFT_TW_B 1U
#define __SEL_FFT_TW_C 3U
/* where in that order w1 is (0, 1 or 2) */
#define __SEL_FFT_TW_SLOT1 1U

/* With log2(n) odd and n >= 32 the first pass is radix 8 (r8.s), on
   points k + p n/8, p = 0 to 7, for each k < n/8: three stages, the
   eighth turns inside, then point p times W^(p' k), p' being p's bits
   reversed (W = e^(-2 pi i / n)).  Its twiddles for odd p' are the
   tables' first n/2 entries, eight words a pair of k (2i, 2i + 1): slot
   s of pair i, words 8i + 2s and 8i + 2s + 1, holds W^(p' k) for p' =
   __SEL_FFT_R8_P(s); for even p' they are the radix-4 pass of quarter
   n/8's, which those of k are (w^k, w^2k and w^3k, w = W^2), from
   entry n/2 on.  The radix-2 stage that pass follows when the passes
   go one at a time reads W^k from p' = 1's slot (r2.s). */
#define __SEL_FFT_R8_P(s) (2U * (s) + 1U)
#define __SEL_FFT_R8_SLOT(p) (((p) - 1U) / 2U)
#define __SEL_FFT_R8_AT(p, k) \
	(8U * ((k) >> 1) + 2U * __SEL_FFT_R8_SLOT(p) + ((k) & 1U))

/* The iterations run in `outer` runs of `inner` each, from the pair at
   re, im and its twiddles at tw_re, tw_im.  ginner 0: a run is a group's
   pairs in turn, the next run the next group (4h on); ginner 1: a run is
   one pair through `inner` groups, the next run the next pair.  Word
   offsets: the kernel reads the members in this order. */
struct __sel_fft_r4 {
	float *re;
	float *im;
	const float *tw_re;
	const float *tw_im;
	unsigned h;
	unsigned inner;
	unsigned outer;
	unsigned ginner;
};

/* The last two stages at once, on each run of four points: w = 1 and -i
   in the last but one, 1 in the last; quads = n / 4 >= 2. */
struct __sel_fft_last {
	float *re;
	float *im;
	unsigned quads;
};

void __sel_fft_r2(const struct __sel_fft_r2 *d);

/* inner >= 1, outer >= 1. */
void __sel_fft_r4(const struct __sel_fft_r4 *d);

/* The whole radix-4 passes of quarter h, h / 4, ... down to 4 of an
   n-point transform, each as __sel_fft_r4 would do it, in one call:
   tw_re and tw_im are the tables' starts (the pass of quarter h has
   its twiddles at n - 4h).  h >= 4. */
struct __sel_fft_r4_all {
	float *re;
	float *im;
	const float *tw_re;
	const float *tw_im;
	unsigned n;
	unsigned h;
};

void __sel_fft_r4_all(const struct __sel_fft_r4_all *d);

/* Every pass but the last (stage.c), the radix-4 ones in one call;
   returns the last pass's stage. */
unsigned __sel_fft_passes(const struct sel_fft *f, float *re, float *im);

void __sel_fft_dif_last2(const struct __sel_fft_last *d);

/* The same by long words, both arrays in L1 (SEL_FFT_IN_L1) and quads
   even and at least 8 (dif_last2_lw.s). */
void __sel_fft_dif_last2_lw(const struct __sel_fft_last *d);

/* The last pass of an n-point transform with its output in natural
   order, in place: re and im as the passes before left them; n >= 32. */
struct __sel_fft_nat {
	float *re;
	float *im;
	unsigned n;
};

void __sel_fft_last_nat(const struct __sel_fft_nat *d);

/* re and im, n points each (n >= 8, a power of two), times 1 / n, im
   negated too when sign is 1 << 31 (0 otherwise), in place (scale.s,
   for sel_ifft).  Word offsets: the kernel reads the members in this
   order. */
struct __sel_fft_scale {
	float *re;
	float *im;
	unsigned n;
	unsigned sign;
};

void __sel_fft_scale(const struct __sel_fft_scale *d);

/* im = -im (scale.s): with __sel_fft_scale after sel_fft, sel_ifft. */
void __sel_fft_neg(const struct __sel_fft_scale *d);

/* Whether p is in L1, which long-word space reaches (a long word a at
   byte 8 a): the long-word kernels (last_nat_lw.s, dif_last2_lw.s) need
   both arrays there. */
#define SEL_FFT_IN_L1(p) (((unsigned)(p) >> 21) == 1U)

/* sel_fft but with both arrays in L1 and n >= 32, which nat.s's
   sel_fft does itself (fft.c). */
void __sel_fft_gen(const struct sel_fft *f, float *re, float *im);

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

/* sel_fft_init_step's steps [from, to) for log2(n) odd (tw.s; from 32
   points on init_step.c's in C elsewhere than the SHARC+). */
struct sel_fft;
void __sel_fft_tw_r8(const struct sel_fft *f, unsigned from, unsigned to);

#endif /* LIBSEL_FFT_INTERNAL_H */
