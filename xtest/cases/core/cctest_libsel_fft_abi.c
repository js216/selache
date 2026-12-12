// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft_abi.c --- libsel's FFT keeps the registers a function preserves
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x4717f */
/* @sim_err 46592 */
/* @board_only */

/* Each FFT entry, called by the harness's xtest_abi_call (abicall.s)
   with every register a function preserves set to a value of its own,
   must hand them all back as the run-time model has it (README.md):
   R3, R5-R7, R9-R11, R13-R15, the I, M and B registers but I4, I12,
   I13, M4, M12, B4, B12 and B13, M5-M7 and M13-M15 at 0, 1 and -1,
   every L register but the stack's (L6, L7) 0, MODE1 as it was, the
   stack's I6 and I7 back where they were and the PC, loop and status
   stacks as deep as before (STKYX's empty flags).  The public entries:
   the L1 path (nat.s and its cores), the general one with the data in
   L2, the bit-reversed ones, the stepped passes, sel_fft_bitrev,
   sel_fft_bin and the bin table; and every assembly kernel's entry
   (r2.s both halves, r4.s both walks, r4_all.s, dif_last2.s,
   dif_last2_lw.s, last_nat.s, scale.s, bins.s), at 32, 64, 128 and
   256 points; then tw.s (sel_fft_init_step's for log2(n) odd) at 8,
   32 and 512 points, all steps and some.  The answer is 0x55, or
   0x10000 + test * 128 + the index of the first register out of place
   (abicall.s's order) for the first call that failed, test being the
   call's place in one() times 4 plus the size's, or 4 CALLS + 4 + the
   place of tw.s's call.  @board_only: libsel's FFT is SHARC+
   assembly. */

#include <selfft.h>

#define NMAX 256U
#define SEEN 72

extern unsigned xtest_abi_seen[SEEN];
extern unsigned xtest_abi_mode1;
extern unsigned xtest_abi_frame[3];
void xtest_abi_call(void (*fn)(unsigned, unsigned, unsigned), const unsigned *args);

typedef void (*fn3)(unsigned, unsigned, unsigned);

/* fft_internal.h's argument blocks, member for member. */
struct r2 {
   float *re, *im;
   const float *tw_re, *tw_im;
   unsigned n, from, to;
};
struct r4 {
   float *re, *im;
   const float *tw_re, *tw_im;
   unsigned h, inner, outer, ginner;
};
struct r4_all {
   float *re, *im;
   const float *tw_re, *tw_im;
   unsigned n, h;
};
struct last {
   float *re, *im;
   unsigned quads;
};
struct scale {
   float *re, *im;
   unsigned n, sign;
};
struct bins_arg {
   unsigned *out;
   unsigned k, count;
   int shift;
};
void __sel_fft_r2(const struct r2 *d);
void __sel_fft_tw_r8(const struct sel_fft *f, unsigned from, unsigned to);
void __sel_fft_r4(const struct r4 *d);
void __sel_fft_r4_all(const struct r4_all *d);
void __sel_fft_dif_last2(const struct last *d);
void __sel_fft_dif_last2_lw(const struct last *d);
void __sel_fft_last_nat(const struct last *d);
void __sel_fft_scale(const struct scale *d);
void __sel_fft_neg(const struct scale *d);
void __sel_fft_bins(const struct bins_arg *d);

#pragma section("seg_l1_block2_bss")
static float re1[NMAX] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float im1[NMAX] __attribute__((aligned(8)));
#pragma section("seg_l1_block2_bss")
static float twr[NMAX] __attribute__((aligned(8)));
#pragma section("seg_l1_block3_bss")
static float twi[NMAX] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float re2[NMAX] __attribute__((aligned(8)));
#pragma section("seg_l2_bss")
static float im2[NMAX] __attribute__((aligned(8)));
static unsigned bins[NMAX];
static struct sel_fft f;
static unsigned arg[3];
static struct r2 a_r2;
static struct r4 a_r4g, a_r4w;
static struct r4_all a_all;
static struct last a_last1, a_last2, a_nat1, a_nat2;
static struct scale a_sc1, a_sc2;
static struct bins_arg a_bins;

/* What register k of xtest_abi_seen must hold: 1 and the value, or 0
   for one the call may change. */
static int expect(int k, unsigned *v)
{
   static const unsigned char rn[10] = {3, 5, 6, 7, 9, 10, 11, 13, 14, 15};
   static const unsigned char bn[14] = {0, 1, 2, 3, 4, 5, 8, 9, 10, 11, 12, 13, 14, 15};
   static const unsigned char in[12] = {0, 1, 2, 3, 5, 8, 9, 10, 11, 13, 14, 15};
   static const unsigned char mn[10] = {0, 1, 2, 3, 4, 8, 9, 10, 11, 12};
   static const unsigned mc[6] = {0U, 1U, 0xFFFFFFFFU, 0U, 1U, 0xFFFFFFFFU};

   if (k < 10) {
      *v = 0x7000U + rn[k];
      return 1;
   }
   if (k < 24) {
      *v = 0x4000U + bn[k - 10];
      return bn[k - 10] != 4 && bn[k - 10] != 12 && bn[k - 10] != 13;
   }
   if (k < 36) {
      *v = 0x5000U + in[k - 24];
      return in[k - 24] != 13;
   }
   if (k < 46) {
      *v = 0x6000U + mn[k - 36];
      return mn[k - 36] != 4 && mn[k - 36] != 12;
   }
   if (k < 62) {
      *v = 0U;
      return k != 52 && k != 53;
   }
   if (k == 62) {
      *v = xtest_abi_mode1;
      return 1;
   }
   if (k < 69) {
      *v = mc[k - 63];
      return 1;
   }
   if (k < 71) {
      *v = xtest_abi_frame[k - 69];
      return 1;
   }
   *v = xtest_abi_frame[2] & 0x05400000U;
   return 1;
}

/* The calls with four arguments, through three. */
static void stages(unsigned g, unsigned re, unsigned im)
{
   const struct sel_fft *p = (const struct sel_fft *)g;
   unsigned s = 0U;

   do
      s = sel_fft_stage(p, (float *)re, (float *)im, s);
   while (s != 0U);
}

static void table(unsigned n, unsigned out, unsigned to)
{
   sel_fft_bin_table(n, (unsigned *)out, 0U, to);
}

static void fill(float *re, float *im, unsigned n)
{
   unsigned j;

   for (j = 0; j < n; j++) {
      re[j] = (float)(j % 7U) - 3.0f;
      im[j] = (float)(j % 5U) - 2.0f;
   }
}

/* fn(a, b, c) through xtest_abi_call: -1, or the first register out of
   place. */
static int call(fn3 fn, unsigned a, unsigned b, unsigned c)
{
   int k;
   unsigned v;

   arg[0] = a;
   arg[1] = b;
   arg[2] = c;
   xtest_abi_call(fn, arg);
   for (k = 0; k < SEEN; k++) {
      const unsigned got = k == 71 ? xtest_abi_seen[k] & 0x05400000U : xtest_abi_seen[k];

      if (expect(k, &v) && got != v)
         return k;
   }
   return -1;
}

static unsigned log2u(unsigned n)
{
   unsigned l = 0U;

   while ((1U << l) < n)
      l++;
   return l;
}

/* The kernels' argument blocks for n points. */
static void blocks(unsigned n)
{
   a_r2 = (struct r2){re1, im1, twr, twi, n, 0U, n / 8U};
   a_r4g = (struct r4){re1, im1, twr, twi, n / 4U, n / 8U, 1U, 0U};
   a_r4w = (struct r4){re1, im1, twr, twi, 4U, n / 16U, 2U, 1U};
   a_all = (struct r4_all){re1, im1, twr, twi, n, 4U};
   a_last1 = (struct last){re1, im1, n / 4U};
   a_last2 = (struct last){re2, im2, n / 4U};
   a_nat1 = (struct last){re1, im1, n};
   a_nat2 = (struct last){re2, im2, n};
   a_sc1 = (struct scale){re1, im1, n, 0U};
   a_sc2 = (struct scale){re2, im2, n, 0x80000000U};
   a_bins = (struct bins_arg){bins, 3U, n - 3U, (int)log2u(n) - 32};
}

#define CALLS 21

static int one(unsigned n, unsigned i)
{
   const unsigned pf = (unsigned)&f;
   const fn3 calls[CALLS] = {
      (fn3)sel_fft, (fn3)sel_ifft, (fn3)sel_fft_rev, (fn3)sel_ifft_rev,
      (fn3)sel_fft, (fn3)sel_fft_rev, stages, (fn3)sel_fft_bitrev,
      (fn3)sel_fft_bin, table,
      (fn3)__sel_fft_r2, (fn3)__sel_fft_r4, (fn3)__sel_fft_r4,
      (fn3)__sel_fft_r4_all, (fn3)__sel_fft_dif_last2,
      (fn3)__sel_fft_dif_last2, (fn3)__sel_fft_dif_last2_lw,
      (fn3)__sel_fft_last_nat, (fn3)__sel_fft_last_nat,
      (fn3)__sel_fft_scale, (fn3)__sel_fft_scale,
   };
   const unsigned a[CALLS][3] = {
      {pf, (unsigned)re1, (unsigned)im1}, {pf, (unsigned)re1, (unsigned)im1},
      {pf, (unsigned)re1, (unsigned)im1}, {pf, (unsigned)re1, (unsigned)im1},
      {pf, (unsigned)re2, (unsigned)im2}, {pf, (unsigned)re2, (unsigned)im2},
      {pf, (unsigned)re2, (unsigned)im2}, {(unsigned)re1, (unsigned)im1, n},
      {n, 3U, 0U}, {n, (unsigned)bins, n},
      {(unsigned)&a_r2}, {(unsigned)&a_r4g}, {(unsigned)&a_r4w},
      {(unsigned)&a_all}, {(unsigned)&a_last1}, {(unsigned)&a_last2},
      {(unsigned)&a_last1}, {(unsigned)&a_nat1}, {(unsigned)&a_nat2},
      {(unsigned)&a_sc1}, {(unsigned)&a_sc2},
   };
   unsigned t;
   int k;

   sel_fft_init(&f, n, twr, twi);
   blocks(n);
   for (t = 0; t < CALLS; t++) {
      fill(re1, im1, n);
      fill(re2, im2, n);
      k = call(calls[t], a[t][0], a[t][1], a[t][2]);
      if (k >= 0)
         return 0x10000 + (int)(t * 4U + i) * 128 + k;
   }
   k = call((fn3)__sel_fft_neg, (unsigned)&a_sc1, 0U, 0U);
   if (k < 0)
      k = call((fn3)__sel_fft_bins, (unsigned)&a_bins, 0U, 0U);
   if (k >= 0)
      return 0x10000 + (int)(CALLS * 4U + i) * 128 + k;
   return 0x55;
}

/* tw.s's entry: 8 points (copied), 32 (slots copied, the radix-4
   pass computed), 512 (slot p' = 1 in SIMD, the others by octants, the
   radix-4 passes) at once and in parts, odd and even ends. */
static float tw5r[512], tw5i[512];

static int tw(void)
{
   static const unsigned ns[6] = {8U, 32U, 512U, 512U, 512U, 512U};
   static const unsigned from[6] = {0U, 0U, 0U, 3U, 201U, 300U};
   static const unsigned to[6] = {4U, 28U, 508U, 200U, 299U, 508U};
   struct sel_fft g;
   unsigned j;
   int k;

   for (j = 0; j < 6U; j++) {
      sel_fft_plan(&g, ns[j], tw5r, tw5i);
      k = call((fn3)__sel_fft_tw_r8, (unsigned)&g, from[j], to[j]);
      if (k >= 0)
         return 0x10000 + (int)(CALLS * 4U + 4U + j) * 128 + k;
   }
   return 0x55;
}

int test_main(void)
{
   static const unsigned sizes[4] = {32U, 64U, 128U, 256U};
   unsigned i;

   for (i = 0; i < 4U; i++) {
      const int r = one(sizes[i], i);

      if (r != 0x55)
         return r;
   }
   return tw();
}
