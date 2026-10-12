// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr68721.c --- gcc.dg/torture/pr68721.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 15 */

/* { dg-do run } */

extern void abort (void);

int a, b, c, *d, **e = &d;

int *
fn1 ()
{
  for (;;)
    {
      for (; a;)
	if (b)
	  abort ();
      break;
    }
  for (; c;)
    ;
  return &a;
}

int test_main (void)
{
  *e = fn1 ();

  if (!d)
    abort ();

  return 0;
  return 0;
}
