// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr63464.c --- gcc.dg/torture/pr63464.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d37 */
/* @sim_err 1197 */

#include <limits.h>

#include <stdlib.h>

/* PR tree-optimization/63464 */
/* { dg-do run { target int32plus } } */

int cnt;

__attribute__((noinline, noclone)) void
bar (int x, int y)
{
  cnt++;
  switch (y)
    {
    case 1:
      if ((unsigned) x < 24U && ((1U << x) & 0x860c0cU) != 0)
        abort ();
      break;
    case 2:
      if ((unsigned) x >= 24U || ((1U << x) & 0x860c0cU) == 0)
        abort ();
      break;
    case 3:
      if ((unsigned) x - 43U < 40U && ((1ULL << (x - 43U)) & 0x8f0000004fULL) != 0)
        abort ();
      break;
    case 4:
      if ((unsigned) x - 43U >= 40U || ((1ULL << (x - 43U)) & 0x8f0000004fULL) == 0)
        abort ();
      break;
    default:
      abort ();
    }
}

__attribute__((noinline, noclone)) void
f1 (int x)
{
  if (x != 2 && x != 3 && x != 10 && x != 11 && x != 17 && x != 18 && x != 23)
    bar (x, 1);
}

__attribute__((noinline, noclone)) void
f2 (int x)
{
  if (x == 2 || x == 3 || x == 10 || x == 11 || x == 17 || x == 18 || x == 23)
    bar (x, 2);
}

__attribute__((noinline, noclone)) void
f3 (int x)
{
  if (x != 43 && x != 76 && x != 44 && x != 78 && x != 49
      && x != 77 && x != 46 && x != 75 && x != 45 && x != 82)
    bar (x, 3);
}

__attribute__((noinline, noclone)) void
f4 (int x)
{
  if (x == 43 || x == 76 || x == 44 || x == 78 || x == 49
      || x == 77 || x == 46 || x == 75 || x == 45 || x == 82)
    bar (x, 4);
}

int test_main (void)
{
  int i;
  f1 (-INT_MAX - 1);
  for (i = -3; i < 92; i++)
    f1 (i);
  f1 (INT_MAX);
  if (cnt != 97 - 7)
    abort ();
  f2 (-INT_MAX - 1);
  for (i = -3; i < 92; i++)
    f2 (i);
  f2 (INT_MAX);
  if (cnt != 97)
    abort ();
  f3 (-INT_MAX - 1);
  for (i = -3; i < 92; i++)
    f3 (i);
  f3 (INT_MAX);
  if (cnt != 97 * 2 - 10)
    abort ();
  f4 (-INT_MAX - 1);
  for (i = -3; i < 92; i++)
    f4 (i);
  f4 (INT_MAX);
  if (cnt != 97 * 2)
    abort ();
  return 0;
  return 0;
}
