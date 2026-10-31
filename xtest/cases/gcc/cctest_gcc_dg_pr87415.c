// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr87415.c --- gcc.dg/pr87415.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

struct A
{
  int b:1;
};

int d;

int test_main (void)
{
  struct A e = { 0 };
  if (!d)
    e.b = -1;
  if (!e.b)
    abort ();

  return 0;
}
