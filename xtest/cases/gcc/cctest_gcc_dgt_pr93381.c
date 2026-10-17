// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr93381.c --- gcc.dg/torture/pr93381.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */

static struct S { int *p1; int *p2; } s;
int foo()
{
  int i = 1, j = 2;
  struct S s;
  int **p;
  s.p1 = &i;
  s.p2 = &j;
  p = &s.p1;
  uintptr_t pi = (uintptr_t)p;
  pi = pi + sizeof (int *);
  p = (int **)pi;
  **p = 3;
  return j;
}

int test_main (void)
{
  if (foo () != 3)
    abort ();
  return 0;
  return 0;
}
