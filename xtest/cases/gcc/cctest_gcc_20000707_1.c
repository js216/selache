// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000707_1.c --- gcc.c-torture/execute/20000707-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

extern void abort(void);
extern void exit(int);

struct baz {
  int a, b, c;
};

void
foo (int a, int b, int c)
{
  if (a != 4)
    abort ();
}

void
bar (struct baz x, int b, int c)
{
  foo (x.b, b, c);
}

int test_main (void)
{
  struct baz x = { 3, 4, 5 };
  bar (x, 1, 2);
  exit (0);
}
