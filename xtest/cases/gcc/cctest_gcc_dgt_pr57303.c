// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr57303.c --- gcc.dg/torture/pr57303.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run } */

void abort (void);

struct S0
{
  int f0;
};
struct S1
{
  struct S0 f0;
};

struct S1 x = { {0} };
struct S1 y = { {1} };

static void
foo (struct S0 p)
{
  struct S0 *l = &y.f0;
  *l = x.f0;
  if (p.f0)
    *l = *l;
}

int test_main (void)
{
  foo(y.f0);
  if (y.f0.f0 != 0)
    abort ();
  return 0;
  return 0;
}
