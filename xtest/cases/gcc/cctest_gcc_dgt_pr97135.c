// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr97135.c --- gcc.dg/torture/pr97135.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xe4 */
/* @sim_err 19 */

#include <stdlib.h>

/* { dg-do run } */

long long e, *d = &e;
int a, b, c;

int test_main (void)
{
  for (; c <= 5; c++)
    for (b = 0; b <= 5; b++)
      {
	for (a = 1; a <= 5; a++)
	  ;
	*d = 0;
	if (c)
	  break;
      }
  if (a != 6)
    abort ();
  return 0;
  return 0;
}
