/* SPDX-License-Identifier: MIT */
/* fft_internal.h --- The FFT's stage kernels (dif_*.s) and their arguments */
/* Copyright (c) 2026 Jakob Kastelic */

#ifndef LIBSEL_FFT_INTERNAL_H
#define LIBSEL_FFT_INTERNAL_H

/* A radix-2 decimation-in-frequency stage: groups of 2h points, the
   butterfly j of each between points j and j + h with twiddle j, two
   butterflies at a time (pairs = h / 2).  A butterfly puts a + b in a and
   (a - b) w in b.  Word offsets: the kernels read the members in this
   order.  sel_fft's radix-2 stage (nat.s); the others take r2.s. */
struct __sel_fft_stage {
	float *re;
	float *im;
	const float *tw_re;
	const float *tw_im;
	unsigned h;
	unsigned groups;
	unsigned pairs;
};

/* The radix-2 stage of log2(n) odd (r2.s): its units [from, to) of n /
   8.  The butterfly m < n/2 on points m and m + n/2 puts a + b in a and
   (a - b) W^m in b, W^m being W^k W8^t for m = k + t n/8 (k < n/8, W8 =
   e^(-i pi / 4)), W^k the tables' entry k.  Unit u is the four
   butterflies k = 2i and 2i + 1 of quarters t = 2h and 2h + 1, h, i = u
   / (n/16), u % (n/16); at 8 points the one unit is the four, W^m the
   tables' entry m.  Word offsets: the kernel reads the members in this
   order. */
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

/* A stage of few groups, each group's butterflies in turn, the twiddles
   stepped with them: pairs >= 2.  A group's pairs need not all be done:
   re, im and the twiddles may start part way into the first group. */
void __sel_fft_dif_j(const struct __sel_fft_stage *d);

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

#endif /* LIBSEL_FFT_INTERNAL_H */
