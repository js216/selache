// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr64756.c --- gcc.c-torture/execute/pr64756.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 12 */

#include <stdlib.h>

/* PR rtl-optimization/64756 */

int a, *tmp, **c = &tmp;
volatile int d;
static int *volatile *e = &tmp;
unsigned int f;

static void
fn1 (int *p)
{
  int g;
  for (; f < 1; f++)
    for (g = 1; g >= 0; g--)
      {
	d || d;
	*c = p;

	if (tmp != &a)
	  abort ();

	*e = 0;
      }
}

int test_main (void)
{
  fn1 (&a);
  return 0;
  return 0;
}
