// SPDX-License-Identifier: GPL-3.0
// cctest_libsel_rt_abi.c --- libsel's division helpers, setjmp and longjmp keep what they must
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x55 */
/* @exp_ticks 0x16ba1 */
/* @sim_err 14895 */
/* @board_only */

/* runtime.s's division helpers, setjmp.s's setjmp and longjmp, called
   by the harness's xtest_abi_call (abicall.s) with every register a
   function preserves set to a value of its own.  setjmp and longjmp
   (by way of a function that sets a jmp_buf, sets every one of those
   registers to another value and longjmps back) must hand back what
   the run-time model has a function keep (README.md): R3, R5-R7,
   R9-R11, R13-R15, the I, M and B registers but I4, I12, I13, M4, M12,
   B4, B12 and B13, M5-M7 and M13-M15 at 0, 1 and -1, every L register
   but the stack's 0, MODE1, I6, I7 and the stacks' depth as they were.
   The helpers are no C functions: selcc's code takes R3 and R5-R7 as
   lost besides what a call may destroy (target::call_clobbers), and
   keeps everything else in them.  The 64-bit ones take their high
   words in R5 and R9 (xtest_abi_call5).  Each helper on each of its
   paths: small and large divisors, signs, a dividend under the
   divisor, the 64-bit word, wide and full loops.  The answer is 0x55,
   or 0x10000 + call * 128 + the index of the first register out of
   place (abicall.s's order).  @board_only: the helpers and setjmp are
   SHARC+ assembly. */

#include <setjmp.h>

#define SEEN 72

extern unsigned xtest_abi_seen[SEEN];
extern unsigned xtest_abi_mode1;
extern unsigned xtest_abi_frame[3];
typedef void (*fn3)(unsigned, unsigned, unsigned);
void xtest_abi_call(fn3 fn, const unsigned *args);
void xtest_abi_call5(fn3 fn, const unsigned *args);
void xtest_abi_smash(jmp_buf b);

void ___div32(unsigned, unsigned, unsigned);
void ___udiv32(unsigned, unsigned, unsigned);
void ___mod32(unsigned, unsigned, unsigned);
void ___umod32(unsigned, unsigned, unsigned);
void __sel_divrem_s32(unsigned, unsigned, unsigned);
void __sel_divrem_u32(unsigned, unsigned, unsigned);
void ___div64(unsigned, unsigned, unsigned);
void ___udiv64(unsigned, unsigned, unsigned);
void ___mod64(unsigned, unsigned, unsigned);
void ___umod64(unsigned, unsigned, unsigned);

static unsigned arg[5];
static jmp_buf jb;
static volatile int jumps;

/* What register k of xtest_abi_seen must hold: 1 and the value, or 0
   for one the call may change.  helper: R3 and R5-R7 may change;
   r9: what R9 went in with. */
static int expect(int k, unsigned *v, int helper, unsigned r9)
{
   static const unsigned char rn[10] = {3, 5, 6, 7, 9, 10, 11, 13, 14, 15};
   static const unsigned char bn[14] = {0, 1, 2, 3, 4, 5, 8, 9, 10, 11, 12, 13, 14, 15};
   static const unsigned char in[12] = {0, 1, 2, 3, 5, 8, 9, 10, 11, 13, 14, 15};
   static const unsigned char mn[10] = {0, 1, 2, 3, 4, 8, 9, 10, 11, 12};
   static const unsigned mc[6] = {0U, 1U, 0xFFFFFFFFU, 0U, 1U, 0xFFFFFFFFU};

   if (k < 10) {
      *v = k == 4 ? r9 : 0x7000U + rn[k];
      return !(helper && k < 4);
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

static int check(int helper, unsigned r9)
{
   int k;
   unsigned v;

   for (k = 0; k < SEEN; k++) {
      const unsigned got = k == 71 ? xtest_abi_seen[k] & 0x05400000U : xtest_abi_seen[k];

      if (expect(k, &v, helper, r9) && got != v)
         return k;
   }
   return -1;
}

static int call(fn3 fn, unsigned a, unsigned b, int helper)
{
   arg[0] = a;
   arg[1] = b;
   arg[2] = 0U;
   xtest_abi_call(fn, arg);
   return check(helper, 0x7009U);
}

static int call5(fn3 fn, unsigned alo, unsigned ahi, unsigned blo, unsigned bhi)
{
   arg[0] = alo;
   arg[1] = blo;
   arg[2] = 0U;
   arg[3] = ahi;
   arg[4] = bhi;
   xtest_abi_call5(fn, arg);
   return check(1, bhi);
}

/* setjmp, then longjmp back from xtest_abi_smash with every register
   a function keeps set to something else. */
static void lj(unsigned a, unsigned b, unsigned c)
{
   (void)a;
   (void)b;
   (void)c;
   if (setjmp(jb) == 0)
      xtest_abi_smash(jb);
   jumps++;
}

int test_main(void)
{
   static const fn3 d32[6] = {
      ___div32, ___udiv32, ___mod32, ___umod32, __sel_divrem_s32, __sel_divrem_u32,
   };
   static const unsigned p32[7][2] = {
      {100U, 7U}, {5U, 9U}, {0xFFFFFF9CU, 7U}, {0xFFFFFF9CU, 0xFFFFFFF9U},
      {100U, 0xFFFFFFF9U}, {0x80000001U, 0x80000000U}, {0xFFFFFFFFU, 3U},
   };
   static const fn3 d64[4] = {___div64, ___udiv64, ___mod64, ___umod64};
   static const unsigned p64[8][4] = {
      {100U, 0U, 7U, 0U},
      {5U, 0U, 9U, 0U},
      {0x12345678U, 0x9ABCU, 0x1234U, 0U},
      {0x12345678U, 0x9ABCU, 0x87654321U, 0U},
      {0x12345678U, 0x9ABCDEU, 0x1234U, 0x12U},
      {0xFFFFFF9CU, 0xFFFFFFFFU, 7U, 0U},
      {0x12345678U, 0x9ABCU, 0xFFFFFFF9U, 0xFFFFFFFFU},
      {0U, 0x80000000U, 0U, 0x80000000U},
   };
   unsigned t, p, c = 0U;
   int k;

   for (t = 0; t < 6U; t++)
      for (p = 0; p < 7U; p++, c++) {
         k = call(d32[t], p32[p][0], p32[p][1], 1);
         if (k >= 0)
            return 0x10000 + (int)c * 128 + k;
      }
   for (t = 0; t < 4U; t++)
      for (p = 0; p < 8U; p++, c++) {
         k = call5(d64[t], p64[p][0], p64[p][1], p64[p][2], p64[p][3]);
         if (k >= 0)
            return 0x10000 + (int)c * 128 + k;
      }
   k = call((fn3)setjmp, (unsigned)jb, 0U, 0);
   if (k >= 0)
      return 0x10000 + (int)c * 128 + k;
   c++;
   k = call(lj, 0U, 0U, 0);
   if (k >= 0)
      return 0x10000 + (int)c * 128 + k;
   return jumps == 1 ? 0x55 : 0x99;
}
