// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020611_1.c --- gcc.c-torture/execute/20020611-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 9 */

#include <stdlib.h>

/* PR target/6997.  Missing (set_attr "cc" "none") in sleu pattern in
   cris.md.  Testcase from hp@axis.com.  */

void abort (void);
void exit (int);

int p;
int k;
unsigned int n;

void x ()
{
  unsigned int h;

  h = n <= 30;
  if (h)
    p = 1;
  else
    p = 0;

  if (h)
    k = 1;
  else
    k = 0;
}

unsigned int n = 30;

int test_main (void)
{
  x ();
  if (p != 1 || k != 1)
    abort ();
  exit (0);
}
