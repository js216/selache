// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_950929_1.c --- gcc.c-torture/execute/950929-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

int f (char *p) { }

int test_main (void)
{
  char c;
  char c2;
  int i = 0;
  char *pc = &c;
  char *pc2 = &c2;
  int *pi = &i;

  *pc2 = 1;
  *pi = 1;
  *pc2 &= *pi;
  f (pc2);
  *pc2 = 1;
  *pc2 &= *pi;
  if (*pc2 != 1)
    abort ();
  exit (0);
  return 0;
}
