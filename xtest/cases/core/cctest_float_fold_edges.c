// SPDX-License-Identifier: GPL-3.0
// cctest_float_fold_edges.c --- float and double arithmetic folded at the edges
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1636 */
/* @sim_err 910 */

/* Each operation three ways: on constants, which the compiler may fold;
   on a local set twice, which constant propagation may fold; and on
   volatile copies, which the part computes.  All three must agree to the
   bit (any NaN with any NaN): a fold may only stand where the part gives
   the same value.  The part flushes a denormal operand and a result
   below FLT_MIN to zero, makes every NaN all ones, and divides in
   software; the host compiler does none of that.  The answer is the
   number of disagreements. */

#include <float.h>
#include <math.h>
#include <stdint.h>
#include <string.h>

static int fails;

static int same_f(float x, float y)
{
   uint32_t a, b;
   memcpy(&a, &x, sizeof a);
   memcpy(&b, &y, sizeof b);
   return a == b || (x != x && y != y);
}

static int same_d(double x, double y)
{
   uint64_t a, b;
   memcpy(&a, &x, sizeof a);
   memcpy(&b, &y, sizeof b);
   return a == b || (x != x && y != y);
}

#define CHK(T, S, A, OP, B)                                                  \
   do {                                                                      \
      volatile T va = (A), vb = (B);                                         \
      T k = (A) OP (B);                                                      \
      T t = (A);                                                             \
      t = t OP (B);                                                          \
      T r = va OP vb;                                                        \
      fails += !S(k, r);                                                     \
      fails += !S(t, r);                                                     \
   } while (0)

#define F(A, OP, B) CHK(float, same_f, A, OP, B)
#define D(A, OP, B) CHK(double, same_d, A, OP, B)

int test_main(void)
{
   /* Denormal operands and results. */
   F(1e-39f, *, 2.0f);
   F(1e-39f, +, 1e-39f);
   F(1.0f, +, 1e-39f);
   F(FLT_MIN, *, 0.5f);
   F(FLT_MIN, /, 3.0f);
   F(FLT_MIN, -, 0x1.000002p-126f);
   F(1e-20f, *, 1e-20f);
   F(0x1.000002p-126f, *, 0x1.fffffep-1f);
   F(0x1.000004p-126f, *, 0x1.fffffcp-1f);
   F(0x1p-125f, /, 3.0f);
   /* Zeros and their signs. */
   F(2.0f, -, 2.0f);
   F(-0.0f, +, -0.0f);
   F(-1.0f, *, 0.0f);
   F(0.0f, /, -5.0f);
   F(0.0f, /, 0.0f);
   F(1.0f, /, 0.0f);
   F(-1.0f, /, 0.0f);
   /* Infinities, NaN, overflow. */
   F(INFINITY, -, INFINITY);
   F(INFINITY, *, 0.0f);
   F(1.0f, /, INFINITY);
   F(INFINITY, /, INFINITY);
   F(NAN, +, 1.0f);
   F(FLT_MAX, *, 2.0f);
   F(FLT_MAX, +, 0x1p103f);
   F(FLT_MAX, +, 0x1p102f);
   F(FLT_MAX, /, 0.5f);
   /* Inexact results, rounded. */
   F(1.0f, /, 3.0f);
   F(2.0f, /, 3.0f);
   F(10.0f, /, 7.0f);
   F(1.0f, /, 10.0f);
   F(FLT_MAX, /, 3.0f);
   F(0x1.fffffep0f, *, 0x1.fffffep0f);
   F(1.0f, +, 0x1p-24f);
   F(1.0f, +, 0x1.000002p-24f);
   F(0.1f, +, 0.2f);
   F(16777216.0f, +, 1.0f);

   D(5e-324, *, 2.0);
   D(DBL_MIN, *, 0.5);
   D(DBL_MIN, /, 3.0);
   D(1e-200, *, 1e-200);
   D(2.0, -, 2.0);
   D(-0.0, +, -0.0);
   D(-1.0, *, 0.0);
   D(0.0, /, 0.0);
   D(1.0, /, 0.0);
   D(DBL_MAX, *, 2.0);
   D(DBL_MAX, +, 0x1p970);
   D(1.0, /, 3.0);
   D(10.0, /, 7.0);
   D(DBL_MAX, /, 3.0);
   D(0.1, +, 0.2);
   D(1.0, +, 0x1p-53);

   return fails;
}
