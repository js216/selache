// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr111583_1.c --- gcc.dg/tree-ssa/pr111583-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x6c010 */
/* @sim_err 70782 */

#include <stdint.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-Os" } */

short a, f, i;
static const int *e;
short *g;
long h;
int test_main (void)
{
    {
      unsigned j = i;
      a = 1;
      for (; a; a++) {
	    {
	      intptr_t b = j, d = h;
	      int c = 0;
	      while (d--)
		*(char *)b++ = c;
	    }
	  if (e)
	    break;
      }
      j && (*g)--;
      const int **k = &e;
      *k = 0;
    }
  if (f != 0)
    abort ();
  return 0;
}
