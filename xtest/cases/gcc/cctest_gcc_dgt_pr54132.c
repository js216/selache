// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr54132.c --- gcc.dg/torture/pr54132.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x813 */
/* @sim_err 331 */

/* { dg-do run } */

extern void abort (void);
void foo(char *p, int n)
{
  int i;
  for (i = 1; i < n; i++)
    p[i] = p[i - 1];
}
int test_main (void)
{
  char a[1024];
  a[0] = 1;
  foo (a, 1024);
  if (a[1023] != 1)
    abort ();
  return 0;
  return 0;
}
