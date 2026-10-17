// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr39120.c --- gcc.c-torture/execute/pr39120.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 13 */

struct X { int *p; } x;

struct X __attribute__((noinline))
foo(int *p) { struct X x; x.p = p; return x; }

void __attribute__((noinline))
bar() { *x.p = 1; }

extern void abort (void);
int test_main (void)
{
  int i = 0;
  x = foo(&i);
  bar();
  if (i != 1)
    abort ();
  return 0;
  return 0;
}
