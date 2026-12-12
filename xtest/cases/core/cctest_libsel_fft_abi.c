// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_fft_abi.c --- libsel's FFT keeps the registers a function preserves
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0xf197 */
/* @sim_err 9896 */
/* @board_only */

/* Each FFT entry, called by the harness's xtest_abi_call (abicall.s)
   with every register a function preserves set to a value of its own,
   must hand them all back, every L register but the stack's (L6, L7)
   0 and MODE1 as it was: the L1 path (nat.s and its cores), the
   general one with the data in L2, the bit-reversed ones, the stepped
   passes, sel_fft_bitrev, sel_fft_bin and the bin table, at 32, 64,
   128 and 256 points.  The answer is 0x55, or 0x1000 + test * 64 + the
   index of the first register out of place (abicall.s's order: R, B,
   I, M, L, MODE1) for the first call that failed, test being the
   call's place in one() times 4 plus the size's.  @board_only:
   libsel's FFT is SHARC+ assembly. */

#include <selfft.h>

#define NMAX 256U
#define SEEN 63

extern unsigned xtest_abi_seen[SEEN];
extern unsigned xtest_abi_mode1;
void xtest_abi_call(void (*fn)(unsigned, unsigned, unsigned), const unsigned *args);

typedef void (*fn3)(unsigned, unsigned, unsigned);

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

/* What xtest_abi_call sets register k of xtest_abi_seen to. */
static unsigned expect(int k)
{
   static const unsigned char rn[10] = {3, 5, 6, 7, 9, 10, 11, 13, 14, 15};
   static const unsigned char bn[14] = {0, 1, 2, 3, 4, 5, 8, 9, 10, 11, 12, 13, 14, 15};
   static const unsigned char in[12] = {0, 1, 2, 3, 5, 8, 9, 10, 11, 13, 14, 15};
   static const unsigned char mn[10] = {0, 1, 2, 3, 4, 8, 9, 10, 11, 12};

   if (k < 10)
      return 0x7000U + rn[k];
   if (k < 24)
      return 0x4000U + bn[k - 10];
   if (k < 36)
      return 0x5000U + in[k - 24];
   if (k < 46)
      return 0x6000U + mn[k - 36];
   if (k < 62)
      return 0U;
   return xtest_abi_mode1;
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

   arg[0] = a;
   arg[1] = b;
   arg[2] = c;
   xtest_abi_call(fn, arg);
   for (k = 0; k < SEEN; k++)
      if (k != 52 && k != 53 && xtest_abi_seen[k] != expect(k))
         return k;
   return -1;
}

static int one(unsigned n, unsigned i)
{
   const unsigned pf = (unsigned)&f;
   const fn3 calls[9] = {
      (fn3)sel_fft, (fn3)sel_ifft, (fn3)sel_fft_rev, (fn3)sel_ifft_rev,
      (fn3)sel_fft, (fn3)sel_fft_rev, stages, (fn3)sel_fft_bitrev,
      (fn3)sel_fft_bin,
   };
   const unsigned a[9][3] = {
      {pf, (unsigned)re1, (unsigned)im1}, {pf, (unsigned)re1, (unsigned)im1},
      {pf, (unsigned)re1, (unsigned)im1}, {pf, (unsigned)re1, (unsigned)im1},
      {pf, (unsigned)re2, (unsigned)im2}, {pf, (unsigned)re2, (unsigned)im2},
      {pf, (unsigned)re2, (unsigned)im2}, {(unsigned)re1, (unsigned)im1, n},
      {n, 3U, 0U},
   };
   unsigned t;
   int k;

   sel_fft_init(&f, n, twr, twi);
   fill(re1, im1, n);
   fill(re2, im2, n);
   for (t = 0; t < 9U; t++) {
      k = call(calls[t], a[t][0], a[t][1], a[t][2]);
      if (k >= 0)
         return 0x1000 + (int)(t * 4U + i) * 64 + k;
   }
   k = call(table, n, (unsigned)bins, n);
   if (k >= 0)
      return 0x1000 + (int)(9U * 4U + i) * 64 + k;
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
   return 0x55;
}
