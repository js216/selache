// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr103721.c --- gcc.dg/pr103721.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4859 */
/* @sim_err 1482 */
/* @expect_out */

#include <stdlib.h>
#include <stdio.h>

// { dg-do run }
// { dg-options "-O2" }

int ipos = 0;
int f (int world)
{
  int searchVolume = world;
  int currentVolume = 0;
  while (currentVolume != searchVolume && searchVolume) {
    currentVolume = searchVolume;
    if (ipos != 0)
      searchVolume = 0;
    else
      searchVolume = 1;
  }
  return (currentVolume);
}
int test_main (void)
{
  const int i = f (1111);
  printf ("%d\n", (int)(i));
  if (i != 1)
   abort ();
  return 0;
}
