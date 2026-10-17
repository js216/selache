// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr94988.c --- gcc.dg/torture/pr94988.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 15 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */

short *b;

void __attribute__((noipa))
bar (short x, int j)
{
  for (int i = 0; i < j; ++i)
    *b++ = x;
}

int test_main (void)
{
  b = (short *)&b;
  bar (0, 1);
  if ((short)(uintptr_t)b != 0)
    abort ();
  return 0;
  return 0;
}
