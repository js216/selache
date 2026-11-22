// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr66299_3.c --- gcc.dg/pr66299-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x40 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/66299 */
/* { dg-do run } */
/* { dg-options "-fdump-tree-original" } */

void __attribute__ ((noinline, noclone))
test1 (int x)
{
  if ((2 << x) == 1
      || (8 << x) == 1
      || (8 << x) == 2
      || (3072 << x) == 3
      || (294912 << x) == 9
      || (45056 << x) == 11
      || (2176 << x) == 17)
    abort ();
}

void __attribute__ ((noinline, noclone))
test2 (int x)
{
  if ((2 << x) != 1
      && (8 << x) != 1
      && (8 << x) != 2
      && (3072 << x) != 3
      && (294912 << x) != 9
      && (45056 << x) != 11
      && (2176 << x) != 17)
    ;
  else
    abort ();
}

void __attribute__ ((noinline, noclone))
test3 (int x)
{
  if ((3 << x) == 4
      || (1 << x) == 12
      || (40 << x) == 1024
      || (2 << x) == 84
      || (3 << x) == 16384
      || (10 << x) == 6144)
    abort ();
}

void __attribute__ ((noinline, noclone))
test4 (int x)
{
  if ((3 << x) != 4
      && (1 << x) != 12
      && (40 << x) != 1024
      && (2 << x) != 84
      && (3 << x) != 16384
      && (10 << x) != 6144)
    ;
  else
    abort ();
}

int test_main (void)
{
  test1 (0);
  test2 (1);
  test3 (1);
  test4 (2);
  return 0;
}

/* { dg-final { scan-tree-dump-not "(<<|==|!=)" "original" } } */
