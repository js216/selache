// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strcmpopt_3.c --- gcc.dg/strcmpopt_3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-optimized" } */

__attribute__ ((noinline)) int
f1 (void)
{
  char *s0= "abcd";
  char s[8];
  strcpy (s, s0);
  return strcmp (s, "abc") != 0;
}

__attribute__ ((noinline)) int
f2 (void)
{
  char *s0 = "ab";
  char s[8];
  strcpy (s, s0);
  return strcmp ("abc", s) != 0;
}

int test_main (void)
{
  if (f1 () != 1
      || f2 () != 1)
    abort ();

  return 0;
}

/* { dg-final { scan-tree-dump-times "strcmp" 0 "optimized" } } */
