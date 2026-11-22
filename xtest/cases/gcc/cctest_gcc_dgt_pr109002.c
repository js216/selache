// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr109002.c --- gcc.dg/torture/pr109002.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

/* { dg-do run } */
/* { dg-additional-options "-ftree-pre -ftree-partial-pre" } */

extern void exit (int);

int g;
int h;

void __attribute__((noipa)) bar ()
{
  if (g)
    exit (0);
}

int test_main (void)
{
  for (int i = 0; ; i++) {
      for (int j = 0; j < g; j++);
      if (i & 1) {
	  if (h)
	    continue;
	  if (g)
	    bar ();
	  g = 1;
      }
  }
  return 0;
}
