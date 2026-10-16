// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr71452.c --- gcc.dg/torture/pr71452.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 15 */

#include <stdlib.h>

/* { dg-do run } */

int test_main (void)
{
  _Bool b;
  *(char *)&b = 123;
  if (*(char *)&b != 123)
    abort ();
  return 0;
  return 0;
}
