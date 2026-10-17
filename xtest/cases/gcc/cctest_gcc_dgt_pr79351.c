// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79351.c --- gcc.dg/torture/pr79351.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

static struct state {
    int k;
    int dummy;
} states[256];

__attribute__((noipa))
static void
ismatch(int n)
{
  for (int j=0; j<n; j++) {
      states[j] = (struct state){0};
      for (int i = 0; i <= j; i++) {
	  states[i].k++;
      }
  }
}

int test_main (void)
{
  ismatch(2);
  if (states[0].k != 2)
    abort();
  return 0;
}
