// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr115641.c --- gcc.dg/torture/pr115641.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x63 */
/* @sim_err 12 */

#include <stdlib.h>

/* { dg-do run } */

typedef struct {
  char hours, day, month;
  short year;
} T;

T g (void)
{
  T now;
  now.hours = 1;
  now.day = 2;
  now.month = 3;
  now.year = 4;
  return now;
}

__attribute__((const)) T f (void)
{
  T virk = g ();
  return virk;
}

int test_main (void)
{
  if (f ().hours != 1 || f ().day != 2 || f ().month != 3 || f ().year != 4)
    abort ();
  return 0;
  return 0;
}
