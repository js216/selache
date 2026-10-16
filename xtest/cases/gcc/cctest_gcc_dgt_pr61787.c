// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61787.c --- gcc.dg/torture/pr61787.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

unsigned int a = 1;

int
fn1 ()
{
  char b;
  for (;;)
    {
      for (b = 0; b < 5; b++)
	if (!a - (unsigned int) b)
	  return 0;
      a = 0;
    }
}

int test_main (void)
{
  fn1 ();

  if (a != 1) 
    abort (); 

  return 0;
  return 0;
}
