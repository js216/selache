// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr64309.c --- gcc.dg/pr64309.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR middle-end/64309 */
/* { dg-do run } */
/* { dg-options "-fdump-tree-original" } */

int
fn1 (int n)
{
  return ((1 << n) & 1) != 0;
}

int
fn2 (int n)
{
  return (1 & (1 << n)) != 0;
}

int
fn3 (int n)
{
  return ((1 << n) & 1) == 0;
}

int
fn4 (int n)
{
  return (1 & (1 << n)) == 0;
}

int test_main (void)
{
  if (fn1 (0) != 1
      || fn1 (1) != 0
      || fn1 (2) != 0
      || fn1 (3) != 0
      || fn1 (4) != 0
      || fn1 (5) != 0)
    abort ();

  if (fn2 (0) != 1
      || fn2 (1) != 0
      || fn2 (2) != 0
      || fn2 (3) != 0
      || fn2 (4) != 0
      || fn2 (5) != 0)
    abort ();

  if (fn3 (0) != 0
      || fn3 (1) != 1
      || fn3 (2) != 1
      || fn3 (3) != 1
      || fn3 (4) != 1
      || fn3 (5) != 1)
    abort ();

  if (fn4 (0) != 0
      || fn4 (1) != 1
      || fn4 (2) != 1
      || fn4 (3) != 1
      || fn4 (4) != 1
      || fn4 (5) != 1)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump-not "(<<|>>)" "original" } } */
