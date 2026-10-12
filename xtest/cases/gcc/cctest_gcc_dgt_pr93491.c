// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr93491.c --- gcc.dg/torture/pr93491.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 13 */

/* { dg-do run } */

extern void exit (int);

__attribute__((noipa))
void f(int i)
{
  exit(i);
}

__attribute__((const,noipa))
int g(int i)
{
  return 1 / i;
}

int test_main (void)
{
  while (1)
    {
      f(0);
      f(g(0));
    }
  return 0;
}
