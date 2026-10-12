// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr38212.c --- gcc.c-torture/execute/pr38212.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 10 */

int __attribute__((noinline))
foo (int *__restrict p, int i)
{
  int *__restrict q;
  int *__restrict r;
  int v, w;
  q = p + 1;
  r = q - i;
  v = *r;
  *p = 1;
  w = *r;
  return v + w;
}
extern void abort (void);
int test_main (void)
{
  int i = 0;
  if (foo (&i, 1) != 1)
    abort ();
  return 0;
  return 0;
}

