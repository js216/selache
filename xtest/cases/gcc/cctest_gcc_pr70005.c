// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr70005.c --- gcc.c-torture/execute/pr70005.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 12 */

#include <stdlib.h>

unsigned char a = 6;
int b, c;

static void
fn1 ()
{
  int i = a > 1 ? 1 : a, j = 6 & (c = a && (b = a));
  int d = 0, e = a, f = ~c, g = b || a;
  unsigned char h = ~a;
  if (a)
    f = j;
  if (h && g)
    d = a;
  i = -~(f * d * h) + c && (e || i) ^ f;
  if (i != 1) 
    abort (); 
}

int test_main (void)
{
  fn1 ();
  return 0; 
  return 0;
}
