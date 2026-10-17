// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr30185.c --- gcc.c-torture/execute/pr30185.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x84 */
/* @sim_err 14 */

/* PR target/30185 */

extern void abort (void);

typedef struct S { char a; long long b; } S;

S
foo (S x, S y)
{
  S z;
  z.b = x.b / y.b;
  return z;
}

int test_main (void)
{
  S a, b;
  a.b = 32LL;
  b.b = 4LL;
  if (foo (a, b).b != 8LL)
    abort ();
  a.b = -8LL;
  b.b = -2LL;
  if (foo (a, b).b != 4LL)
    abort ();
  return 0;
  return 0;
}
