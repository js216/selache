// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr78436.c --- gcc.c-torture/execute/pr78436.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR tree-optimization/78436 */

struct S
{
  long int a : 24;
  signed char b : 8;
} s;

__attribute__((noinline, noclone)) void
foo ()
{
  s.b = 0;
  s.a = -1193165L;
}

int test_main (void)
{
  foo ();
  if (s.b != 0)
    abort ();
  return 0;
  return 0;
}
