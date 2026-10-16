// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr33563.c --- gcc.dg/torture/pr33563.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

struct T
{
  int a, b;
} t, q;

int test_main (void)
{
  struct T *p;

  t.a = 1;
  t.b = 2;
  q = t;
  t.a = 3;

  if (q.a != 1)
    abort ();

  return 0;
  return 0;
}
