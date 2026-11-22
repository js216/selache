// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strcmpopt_1.c --- gcc.dg/strcmpopt_1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x50 */
/* @sim_err 13 */

/* { dg-do run } */
/* { dg-options "-fdump-tree-lower" } */

#include <string.h>
#include <stdlib.h>

int cmp1 (char *p)
{
  return strncmp (p, "fis", 4);
}
int cmp2 (char *q)
{
  return strncmp ("fis", q, 4);
}

int test_main (void)
{

  char *p = "fish";
  char *q = "fis\0";

  if (cmp1 (p) == 0 || cmp2 (q) != 0)
    abort ();

  return 0;
}

/* { dg-final { scan-tree-dump-times "strcmp \\(" 2 "lower" } } */
