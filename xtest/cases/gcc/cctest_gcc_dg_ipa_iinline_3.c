// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_iinline_3.c --- gcc.dg/ipa/iinline-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

/* Verify that call declarations are not redirected according to indirect
   inlining edges too early.  */
/* { dg-do run } */
/* { dg-options "-O3 -fno-early-inlining"  } */

extern void abort (void);

int bar (int k)
{
  return k+2;
}

int baz (int k)
{
  return k+1;
}

static int foo (int (*p)(int), int i)
{
  return p (i+1);
}

int (*g)(int) = baz;

int test_main (void)
{
  if (foo (bar, 0) != 3)
    abort ();
  if (foo (g, 1) != 3)
    abort ();

  return 0;
}
