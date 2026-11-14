// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106070.c --- gcc.dg/torture/pr106070.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

unsigned int a = 1;
int b = -1;
int c = 4;
unsigned long long d;

void __attribute__((noipa))
test (void)
{
  for (int i = 0; i < c; i += 2)
    d = a != (int) b ? (unsigned long long) b : (unsigned long long) a;
}

int test_main (void)
{
  test ();
  if (d != -1ULL)
    abort ();
  return 0;
  return 0;
}
