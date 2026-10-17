// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr103255.c --- gcc.c-torture/execute/pr103255.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 13 */

#include <stddef.h>

#include <stdlib.h>

/* PR tree-optimization/103255 */

struct H
{
  unsigned a;
  unsigned b;
  unsigned c;
};

#define ADDR 0x400000
#define OFF 0x20

int test_main (void)
{
  struct H *h = 0;
  unsigned long o;
  volatile int t = 1;

  for (o = OFF; o <= OFF; o += 0x1000)
    {
      struct H *u;
      u = (struct H *) (ADDR + o);
      if (t)
	{
	  h = u;
	  break;
	}
    }

  if (h == 0)
    return 0;
  unsigned *tt = &h->b;
  if ((size_t) tt != (ADDR + OFF + __builtin_offsetof (struct H, b)))
    abort ();
  return 0;
  return 0;
}
