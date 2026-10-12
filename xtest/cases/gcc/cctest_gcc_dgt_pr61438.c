// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr61438.c --- gcc.dg/torture/pr61438.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 10 */

/* { dg-do run } */

extern void abort (void);

int a, c, **d, e, g;
static int b = 1;

struct
{
  int f0;
} f;

void
foo ()
{
  int h, *i = &a;
  for (; e;)
    {
      for (c = 0; c < 1; c++)
	for (; b;)
	  ;
      for (;;)
	{
	  if (a)
	    {
	      for (; f.f0; f.f0++)
		;
	      if (g)
		break;
	    }
	  for (h = 0; h < 2; h++)
	    {
	      i = *d;
	      if (!i)
		abort ();
	    }
	}
    }
  if (!i)
    abort ();
}

int test_main (void)
{
  foo (); 
  return 0;
  return 0;
}
