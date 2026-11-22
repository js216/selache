// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipcp_self_recursion_1.c --- gcc.dg/ipa/ipcp-self-recursion-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x57 */
/* @sim_err 14 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O3 -fno-early-inlining"  } */

int array[128];

volatile int v = 0;
volatile int blah = 0;
volatile int counter = 0;

int __attribute__((noipa))
obscured_one ()
{
  return 1;
}

static void
f (int c, int l)
{
  int i;
  for (i = 0; i < c; i++)
    array[i] = 455;

  counter++;
  if (counter > 6)
    abort ();

  v = l;
  if (l > 0)
    f (c, l - 1);
  blah = l;
}

int test_main (void)
{
  int i;
  for (i = 0; i < 100; i++)
    {
      counter = 0;
      f (0, 5);
      if (obscured_one ())
	break;
    }

  return 0;
}
