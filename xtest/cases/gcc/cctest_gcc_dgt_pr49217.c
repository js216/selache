// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr49217.c --- gcc.dg/torture/pr49217.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fno-early-inlining" } */

extern void abort (void);
int i;
static void foo(void);
void __attribute__((noinline))
bar (void)
{
  if (!i)
    foo ();
}
static void
foo(void)
{
  i = 1;
  bar ();
}
int test_main (void)
{
  i = 0;
  bar();
  if (i != 1)
    abort ();
  return 0;
}
