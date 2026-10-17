// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr30665_1.c --- gcc.dg/torture/pr30665-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 14 */

/* PR target/30665: bug in cris.md peephole2 condition.
   Testcase for trunk.  */
/* { dg-do run } */

extern void abort (void);
extern void exit (int);

int  __attribute__ ((__noinline__)) f (unsigned *p, int *x)
{
  int y = *p++ & 0xfff;
  *x++ = y;
  *x = *p;
  return y;
}

int test_main (void)
{
  unsigned u[2] = { 0x3aad, 0x5ad1 };
  int x[2] = {17689, 23456};

  if (f (u, x) != 0xaad || x[0] != 0xaad || x[1] != 0x5ad1)
    abort ();
  exit (0);
  return 0;
}
