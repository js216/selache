// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr90892.c --- gcc.dg/pr90892.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

#include <stdlib.h>
#include <string.h>

/* PR tree-optimization/90892 */
/* { dg-do run } */
/* { dg-options "-O2" } */

const char *a = "A\0b";

int test_main (void)
{
  if (strncmp(a, "A\0", 2) != 0)
    abort ();

  return 0;
}
