// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr85582_2.c --- gcc.c-torture/execute/pr85582-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>

/* PR target/85582 */

typedef long long S;
typedef unsigned long long U;

__attribute__((noipa)) S
f1 (S x, int y)
{
  x = x << (y & 5);
  x += y;
  return x;
}

__attribute__((noipa)) S
f2 (S x, int y)
{
  x = x >> (y & 5);
  x += y;
  return x;
}

__attribute__((noipa)) U
f3 (U x, int y)
{
  x = x >> (y & 5);
  x += y;
  return x;
}

int test_main (void)
{
  S a = (S) 1 << (sizeof (S) * CHAR_BIT - 7);
  S b = f1 (a, 12);
  if (b != ((S) 1 << (sizeof (S) * CHAR_BIT - 3)) + 12)
    abort ();
  S c = (U) 1 << (sizeof (S) * CHAR_BIT - 1);
  S d = f2 (c, 12);
  if ((U) d != ((U) 0x1f << (sizeof (S) * CHAR_BIT - 5)) + 12)
    abort ();
  U e = (U) 1 << (sizeof (U) * CHAR_BIT - 1);
  U f = f3 (c, 12);
  if (f != ((U) 1 << (sizeof (U) * CHAR_BIT - 5)) + 12)
    abort ();
  return 0;
  return 0;
}
