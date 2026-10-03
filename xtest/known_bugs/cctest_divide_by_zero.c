// SPDX-License-Identifier: GPL-3.0
// cctest_divide_by_zero.c --- x/0.0f is not an infinity here
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7f800000 */

int test_main(void)
{
   volatile float one = 1.0f, zero = 0.0f;
   union { float f; unsigned u; } v;
   v.f = one / zero;
   return (int)v.u;
}
