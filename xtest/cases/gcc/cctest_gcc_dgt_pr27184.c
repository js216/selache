// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr27184.c --- gcc.dg/torture/pr27184.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 10 */

#include <stdlib.h>

/* Copyright 2006 Free Software Foundation */

/* Make sure a and a1 alias each other.
   Incomplete array types used to not be unified, which broke aliasing.  */

/* { dg-do run } */

typedef long atype[];
typedef long atype1[];
int NumSift (atype *a, atype1 *a1)
{
  (*a)[0] = 0;
  (*a1)[0] = 1;
  return (*a)[0];
}
int test_main (void)
{
  long a[2];
  if (!NumSift(&a, &a))
    abort ();
  return 0;
  return 0;
}
