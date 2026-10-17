// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr77855.c --- gcc.dg/torture/pr77855.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x122 */
/* @sim_err 12 */

#include <stdlib.h>
#include <stdio.h>

/* { dg-do run } */

int a, b = 1, c, e, f, g, k, m, n, o;
char d, h, i, j, l; 
char res[2];

void __attribute__ ((noinline,noclone)) fn2 ()
{
  d = 2;
}

void fn3 ()
{
  for (;;)
    {
      for (; b; b--)
	{
	  fn2 ();  
	  if (e)
	    j = 1;
	  if (f)
	    L1:
		k = j | (a & l);
	  for (;;)
	    {
	      snprintf (res, 2, "%d\n", d);
	      if (d)
		break;
	      for (; o; o--)
		for (; n;)
		  for (; m; m++)
		    ;
	      goto L1;
	    }
	}
      g = h;
      c = i;
      break;
    }
}

int test_main (void)
{
  fn3 ();
  if (res[0] != '2')
    abort ();
  return 0; 
  return 0;
}
