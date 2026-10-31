// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr66299_1.c --- gcc.dg/pr66299-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/66299 */
/* { dg-do run } */
/* { dg-options "-fdump-tree-original" } */
/* { dg-require-effective-target int32plus } */

void
test1 (int x)
{
  if ((0 << x) != 0
      || (1 << x) != 2
      || (2 << x) != 4
      || (3 << x) != 6
      || (4 << x) != 8
      || (5 << x) != 10
      || (6 << x) != 12
      || (7 << x) != 14
      || (8 << x) != 16
      || (9 << x) != 18
      || (10 << x) != 20)
    abort ();
}

void
test2 (int x)
{
  if (!((0 << x) == 0
	&& (1 << x) == 4
	&& (2 << x) == 8
	&& (3 << x) == 12
	&& (4 << x) == 16
	&& (5 << x) == 20
	&& (6 << x) == 24
	&& (7 << x) == 28
	&& (8 << x) == 32
	&& (9 << x) == 36
	&& (10 << x) == 40))
    abort ();
}

void
test3 (unsigned int x)
{
  if ((0U << x) != 0U
      || (1U << x) != 16U
      || (2U << x) != 32U
      || (3U << x) != 48U
      || (4U << x) != 64U
      || (5U << x) != 80U
      || (6U << x) != 96U
      || (7U << x) != 112U
      || (8U << x) != 128U
      || (9U << x) != 144U
      || (10U << x) != 160U)
    abort ();
}

void
test4 (unsigned int x)
{
  if (!((0U << x) == 0U
	|| (1U << x) == 8U
	|| (2U << x) == 16U
	|| (3U << x) == 24U
	|| (4U << x) == 32U
	|| (5U << x) == 40U
	|| (6U << x) == 48U
	|| (7U << x) == 56U
	|| (8U << x) == 64U
	|| (9U << x) == 72U
	|| (10U << x) == 80U))
    abort ();
}

void
test5 (int x)
{
  if ((0 << x) == 1
      || (0 << x) != 0
      || (0x8001U << x) != 0x20000U)
    abort ();
}

int test_main (void)
{
  test1 (1);
  test2 (2);
  test3 (4U);
  test4 (3U);
  test5 (17);
  return 0;
}

/* { dg-final { scan-tree-dump-not "<<" "original" } } */
