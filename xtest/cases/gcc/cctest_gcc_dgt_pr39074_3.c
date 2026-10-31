// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr39074_3.c --- gcc.dg/torture/pr39074-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-require-effective-target stdint_types } */

#include <stdint.h>

uintptr_t __attribute__((noinline,const)) bar(int ***p) { return (uintptr_t)p; }
extern void abort (void);
int test_main (void)
{
  int i, j;
  int *y = &j;
  int **a = &y, **x;
  int ***p;
  uintptr_t b;
  b = bar(&a);
  p = (int ***)b;
  x = *p;
  *x = &i;
  i = 1;
  *y = 0;
  if (i != 0)
    abort ();
  return 0;
}

