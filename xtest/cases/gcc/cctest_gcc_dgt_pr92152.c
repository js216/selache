// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr92152.c --- gcc.dg/torture/pr92152.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */
union U
{
  long long i;
  long f;
} v;
 	
long
foo (long *f)
{
  *f = 1;
  v.i = 0;
  v.f = 0;
  return *f;
}
 	
int test_main (void)
{
  if (foo (&v.f) != 0)
    abort ();
  return 0;
  return 0;
}
