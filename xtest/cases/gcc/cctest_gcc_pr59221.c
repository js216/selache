// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59221.c --- gcc.c-torture/execute/pr59221.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 11 */

#include <stdlib.h>

int a = 1, b, d;
short e;

int test_main (void)
{
  for (; b; b++)
    ;
  short f = a;
  int g = 15;
  e = f ? f : 1 << g;
  int h = e;
  d = h == 83647 ? 0 : h;
  if (d != 1)
    abort ();
  return 0;
  return 0;
}
