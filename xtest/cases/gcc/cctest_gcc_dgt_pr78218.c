// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr78218.c --- gcc.dg/torture/pr78218.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

struct v
{
  int v;
};

struct v a[2];

struct v *gp;

void __attribute__((noinline,noclone))
check (struct v *p)
{
  gp = p;
  if (a[0].v != 1)
    abort ();
}

int test_main (void)
{
  a[1].v = 1;
  a[0] = a[1];
  a[1].v = 0;
  check (a);
  return 0;
  return 0;
}
