// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strcmpopt_2.c --- gcc.dg/strcmpopt_2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x8f */
/* @sim_err 12 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */
/* { dg-options "-O2 -fdump-tree-strlen" } */

char s[100] = {'a','b','c','d'};
typedef struct { char s[8]; int x; } S;

__attribute__ ((noinline)) int
f1 (S *s)
{
  /* Member arrays not handled due to the fix for PR 92765.  */
  return 0; // strcmp (s->s, "abc") != 0;
}

__attribute__ ((noinline)) int
f2 (void)
{
  return strcmp (s, "abc") != 0;
}

__attribute__ ((noinline)) int
f3 (S *s)
{
  return 0; // strcmp ("abc", s->s) != 0;
}

__attribute__ ((noinline)) int
f4 (void)
{
  return strcmp ("abc", s) != 0;
}

__attribute__ ((noinline)) int
f5 (S *s)
{
  return 0; // strncmp (s->s, "abc", 3) != 0;
}

__attribute__ ((noinline)) int
f6 (void)
{
  return strncmp (s, "abc", 2) != 0;
}

__attribute__ ((noinline)) int
f7 (S *s)
{
  return 0; // strncmp ("abc", s->s, 3) != 0;
}

__attribute__ ((noinline)) int
f8 (void)
{
  return strncmp ("abc", s, 2) != 0;
}

int test_main (void)
{
  S ss = {{'a','b','c'}, 2};

  if (f1 (&ss) != 0 || f2 () != 1 || f3 (&ss) != 0 ||
      f4 () != 1 || f5 (&ss) != 0 || f6 () != 0 ||
      f7 (&ss) != 0 || f8 () != 0)
    abort ();

  return 0;
}

/* { dg-final { scan-tree-dump-times "cmp_eq \\(" 4 "strlen1" } } */
