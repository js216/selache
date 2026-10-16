// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr36765.c --- gcc.c-torture/execute/pr36765.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x35 */
/* @sim_err 14 */

#include <stdlib.h>

int __attribute__((noinline))
foo(int i)
{
  int *p = malloc (4 * sizeof(int));
  *p = 0;
  p[i] = 1;
  return *p;
}
extern void abort (void);
int test_main (void)
{
  if (foo(0) != 1)
    abort ();
  return 0;
  return 0;
}
