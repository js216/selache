// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strcmpopt_12.c --- gcc.dg/strcmpopt_12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 10 */

#include <stdlib.h>
#include <string.h>

/* PR tree-optimization/96758 */
/* { dg-do run } */
/* { dg-options "-O2" } */

int v = 1;

int test_main (void)
{
  const char *s = v ? "a" : "b";
  char x[5];
  char y[5] = "a\0a";
  memcpy (x, y, sizeof (y));
  if (strncmp (x, s, 4) != 0)
    abort ();
  return 0;
}
