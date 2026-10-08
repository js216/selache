// SPDX-License-Identifier: GPL-3.0
// cctest_nan_compare_forms.c --- cctest case nan_compare_forms
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0xa5 */
/* @sim_err 17 */

// Every relational and equality operator with a NaN operand, in each
// form the compiler lowers on its own path: a value, a branch, the
// branch's inverse, a conditional expression, a loop condition, a
// compare against a constant and a compare inlined with a constant.
// IEEE 754 makes <, <=, >, >= and == false for an unordered pair and !=
// true, so `!(a > b)` is not `a <= b`.  Each bit of the result is one
// answer that came out wrong.

#include <string.h>

static float from_bits(unsigned u)
{
   float f;
   memcpy(&f, &u, sizeof f);
   return f;
}

static inline int gt(float a, float b) { return a > b; }
static inline int ge(float a, float b) { return a >= b; }

__attribute__((noinline)) static int lt_call(float a, float b) { return a < b; }
__attribute__((noinline)) static int gt_call(float a, float b) { return a > b; }

int test_main(void)
{
   volatile unsigned nan_bits = 0x7fc00000U, neg_nan_bits = 0xffc00000U;
   volatile float vone = 1.0f;
   float n = from_bits(nan_bits), m = from_bits(neg_nan_bits), a = vone;
   unsigned bad = 0U;
   int k;

   /* Values. */
   bad |= (unsigned)(a > n) << 0;
   bad |= (unsigned)(a >= n) << 1;
   bad |= (unsigned)(n > a) << 2;
   bad |= (unsigned)(n >= a) << 3;
   bad |= (unsigned)(a < n) << 4;
   bad |= (unsigned)(a <= n) << 5;
   bad |= (unsigned)(n == n) << 6;
   bad |= (unsigned)!(n != a) << 7;

   /* Branches, taken when the relation holds. */
   if (a > n)
      bad |= 1U << 8;
   if (n >= a)
      bad |= 1U << 9;
   if (m < a)
      bad |= 1U << 10;
   if (a <= m)
      bad |= 1U << 11;

   /* Inverted branches: each negation of an unordered compare holds. */
   if (!(a > n)) {
   } else {
      bad |= 1U << 12;
   }
   if (!(a >= n)) {
   } else {
      bad |= 1U << 13;
   }
   if (!(n < a)) {
   } else {
      bad |= 1U << 14;
   }
   if (!(n <= a)) {
   } else {
      bad |= 1U << 15;
   }

   /* Conditional expressions. */
   bad |= (a > n ? 1U : 0U) << 16;
   bad |= (n < a ? 0U : 1U) << 16 ^ 1U << 16;
   bad |= (unsigned)((a > n ? a : n) == a) << 17;
   bad |= (unsigned)((n < a ? n : a) != a) << 18;

   /* Loop conditions. */
   for (k = 0; a < n && k < 3; k++) {
   }
   bad |= (unsigned)(k != 0) << 19;
   for (k = 0; !(n >= a) && k < 3; k++) {
   }
   bad |= (unsigned)(k != 3) << 20;
   k = 0;
   do
      k++;
   while (n > a && k < 3);
   bad |= (unsigned)(k != 1) << 21;

   /* Against constants. */
   bad |= (unsigned)(n > 0.0f) << 22;
   bad |= (unsigned)(n >= 0.0f) << 23;
   bad |= (unsigned)(0.0f < m) << 24;
   bad |= (unsigned)!(n != 0.0f) << 25;
   if (!n)
      bad |= 1U << 26;

   /* Inlined with a constant operand, and through a call. */
   bad |= (unsigned)gt(n, 1.0f) << 27;
   bad |= (unsigned)ge(2.0f, m) << 28;
   bad |= (unsigned)gt_call(a, n) << 29;
   bad |= (unsigned)lt_call(n, a) << 30;
   bad |= (unsigned)(gt(a, 0.5f) != 1) << 31;
   return (int)bad;
}
