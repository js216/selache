// SPDX-License-Identifier: MIT
// cctest_static_init_conversion.c --- cctest case static_init_conversion
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x1ff */

/* Static initializers are folded by their own evaluator, which carried a
 * float as the i32 of its bit pattern and then did integer arithmetic on
 * it and ignored the cast's target type.  xtest/init_fuzz.py found them. */

/* C99 6.5.3.3: negation is a floating operation, not a negation of the
 * bit pattern -- `-0.5f` came out as -8.0f. */
static float neg = -0.5f;
static float arr[3] = {-0.5f, 0.0f, -2.25f};
static float sum = 1.5f + 2.0f;
static float prod = -1.0f * 3.0f;

/* C99 6.7.8p11: the initializer converts to the object's type. */
static float from_int = 1;
static float from_neg_int = -3;
static int trunc_neg = (int)(-2.75f);
static int trunc_fold = (int)(1.5 * 3.0);
static float widen_cast = (float)3;

int test_main(void)
{
   int n = 0;

   n |= (neg == -0.5f) ? 1 : 0;
   n |= (arr[0] == -0.5f && arr[1] == 0.0f && arr[2] == -2.25f) ? 2 : 0;
   n |= (sum == 3.5f) ? 4 : 0;
   n |= (prod == -3.0f) ? 8 : 0;
   n |= (from_int == 1.0f) ? 16 : 0;
   n |= (from_neg_int == -3.0f) ? 32 : 0;
   n |= (trunc_neg == -2) ? 64 : 0;
   n |= (trunc_fold == 4) ? 128 : 0;
   n |= (widen_cast == 3.0f) ? 256 : 0;

   return n;
}
