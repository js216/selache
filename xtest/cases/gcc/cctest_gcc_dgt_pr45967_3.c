// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr45967_3.c --- gcc.dg/torture/pr45967-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 10 */

/* { dg-do run } */

extern void abort (void);
void
foo (void *p_)
{
  int *p;
  int i;
  for (i = 0; i < sizeof(int *); ++i)
    ((char *)&p)[i] = ((char *)p_)[i];
  *p = 1;
}
int test_main (void)
{
  int i = 0;
  int *p = &i;
  foo (&p);
  if (i != 1)
    abort ();
  return 0;
  return 0;
}
