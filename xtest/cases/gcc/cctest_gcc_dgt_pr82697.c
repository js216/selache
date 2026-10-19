// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr82697.c --- gcc.dg/torture/pr82697.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

__attribute__((noinline,noclone))
void test(int *pi, long *pl, int f)
{
  *pl = 0;

  *pi = 1;

  if (f)
    *pl = 2;
}

int test_main (void)
{
  void *p = malloc(sizeof (long));

  test(p, p, 0);

  if (*(int *)p != 1)
    abort ();
  return 0;
  return 0;
}
