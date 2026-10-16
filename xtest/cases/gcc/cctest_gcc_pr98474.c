// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr98474.c --- gcc.c-torture/execute/pr98474.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR tree-optimization/98474 */

#ifdef __SIZEOF_INT128__
typedef __uint128_t T;
#define N (__SIZEOF_INT128__ * __CHAR_BIT__ / 2)
#else
typedef unsigned long long T;
#define N (__SIZEOF_LONG_LONG__ * __CHAR_BIT__ / 2)
#endif

__attribute__ ((noipa)) void
foo (T *x)
{
  *x += ((T) 1) << (N + 1);
}

int test_main (void)
{
  T a = ((T) 1) << (N + 1);
  T b = a;
  T n;
  foo (&b);
  n = b;
  while (n >= a)
    n -= a;
  if ((int) (n >> N) != 0)
    abort ();
  return 0;
  return 0;
}
