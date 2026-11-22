// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr84528.c --- gcc.dg/torture/pr84528.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4a */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-omit-frame-pointer -w" } */

#define SIZE 8

int test_main (void)
{
  int a[SIZE] = {1};
  int i;

  for (i = 1; i < SIZE; i++)
    if (a[i] != 0)
      abort();

  exit (0);
}
