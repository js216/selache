// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr69776.c --- gcc.dg/torture/pr69776.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 8 */

#include <stddef.h>

/* { dg-do run } */
/* { dg-additional-options "-fstrict-aliasing" } */

extern void *malloc (size_t);
extern void abort (void);

void __attribute__((noinline,noclone))
foo (int *pi)
{
  if (*pi != 1)
    abort ();
}

int test_main (void)
{
  void *p = malloc(sizeof (double));
  int *pi = p;
  double *pd = p;

  *pi = 1;
  int a = *pi;
  *pd = 0;
  *pi = a;
  foo (pi);

  return 0;
}
