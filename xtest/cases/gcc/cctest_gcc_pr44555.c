// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr44555.c --- gcc.c-torture/execute/pr44555.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

struct a {
    char b[100];
};
int foo(struct a *a)
{
  if (&a->b)
    return 1;
  return 0;
}
extern void abort (void);
int test_main (void)
{
  if (foo((struct a *)0) != 0)
    abort ();
  return 0;
  return 0;
}
