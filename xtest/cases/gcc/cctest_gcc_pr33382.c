// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr33382.c --- gcc.c-torture/execute/pr33382.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 14 */

struct Foo {
  int i;
  int j[];
};

struct Foo x = { 1, { 2, 0, 2, 3 } };

int foo(void)
{
  x.j[0] = 1;
  return x.j[1];
}

extern void abort(void);

int test_main (void)
{
  if (foo() != 0)
    abort();
  return 0;
  return 0;
}
