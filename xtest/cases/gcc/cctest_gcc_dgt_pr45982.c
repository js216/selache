// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr45982.c --- gcc.dg/torture/pr45982.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-std=c99" } */

#include <stdint.h>

extern void abort (void);

uintptr_t __attribute__((pure,noinline,noclone))
foo (int *a)
{
  return (uintptr_t) a;
}

void __attribute__((noinline,noclone))
bar (uintptr_t a)
{
  int *p = (int *)a;
  *p = 1;
}

int test_main (void)
{
  int t = 0;
  bar (foo (&t));
  if (t != 1)
    abort ();
  return 0;
}
