// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr58365.c --- gcc.c-torture/execute/pr58365.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 10 */

/* PR rtl-optimization/58365 */

extern void abort (void);

struct S
{
  volatile int a;
  int b, c, d, e;
} f;
static struct S g, h;
int i = 1;

char
foo (void)
{
  return i;
}

static struct S
bar (void)
{
  if (foo ())
    return f;
  return g;
}

int test_main (void)
{
  h = bar ();
  f.b = 1;
  if (h.b != 0)
    abort ();
  return 0;
  return 0;
}
