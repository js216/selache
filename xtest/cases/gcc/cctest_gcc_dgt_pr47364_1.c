// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr47364_1.c --- gcc.dg/torture/pr47364-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 10 */

#include <string.h>

/* { dg-do run } */

char one[50] = "ijk";
int test_main (void)
{
  return strlen (one) != 3;
  return 0;
}
