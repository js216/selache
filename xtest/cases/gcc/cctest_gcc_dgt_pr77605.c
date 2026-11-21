// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr77605.c --- gcc.dg/torture/pr77605.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x8b */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, c[2][8];

int test_main (void)
{
  for (a = 0; a < 8; a++)
    for (b = 0; b < 2; b++)
      c[b][a] = c[b][b + 6] ^ 1;

  if (c[0][7] != 0) 
    abort ();

  return 0; 
  return 0;
}
