// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100499_2.c --- gcc.dg/torture/pr100499-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x96 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

unsigned char ag = 55;
unsigned i;
int test_main (void)
{
  unsigned char c;
  unsigned char a = ag;
d:
  c = a-- * 52;
  if (c)
    goto d;
  if (a != 255)
    abort ();
  return 0;
  return 0;
}
