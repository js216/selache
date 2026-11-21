// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_20040625_1.c --- gcc.dg/20040625-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xb4 */
/* @sim_err 15 */

/* { dg-do run } */
/* { dg-options "-O2" } */
/* { dg-options "-mminimal-toc" { target { { powerpc*-*-* && lp64 } || { powerpc-ibm-aix* } } } } */

extern void abort (void);
extern void exit (int);

double __attribute__((noinline))
foo (void)
{
  return 16441577472.0;
}

double __attribute__((noinline))
bar (double x)
{
  return x;
}

int __attribute__((noinline))
test (void)
{
  double x = foo ();
  x = bar (x);
  x /= 1024L * 1024L * 1024L;
  x *= 70;
  x = x < 70 ? x : 70;
  x += 30;
  return x;
}

int test_main (void)
{
  if (test () != 100)
    abort ();
  exit (0);
}
