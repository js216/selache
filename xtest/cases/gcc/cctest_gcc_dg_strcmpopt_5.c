// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_strcmpopt_5.c --- gcc.dg/strcmpopt_5.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x131 */
/* @sim_err 25 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */
/* { dg-options "-O2 -fdump-rtl-expand" } */

typedef struct { char s[8]; int x; } S;
__attribute__ ((noinline)) int
f1 (S * s)
{
  int result = 0;
  result += strncmp (s->s, "ab", 2);
  result += strncmp (s->s, "abc", 3);
  return result;
}

__attribute__ ((noinline)) int
f2 (char *p)
{
  int result = 0;
  result += strncmp (p, "ab", 2);
  result += strncmp (p, "abc", 3);
  return result;
}

__attribute__ ((noinline)) int
f3 (S * s)
{
  int result = 0;
  result += strcmp (s->s, "a");
  result += strcmp (s->s, "ab");
  return result;
}

__attribute__ ((noinline)) int
f4 (char *p)
{
  int result = 0;
  result += strcmp (p, "a");
  result += strcmp (p, "ab");
  return result;
}

__attribute__ ((noinline)) int
f5 (S * s)
{
  int result = 0;
  result += memcmp (s->s, "ab", 2);
  result += memcmp (s->s, "abc", 3);
  return result;
}

__attribute__ ((noinline)) int
f6 (char *p)
{
  int result = 0;
  result += memcmp (p, "ab", 2);
  result += memcmp (p, "abc", 3);
  return result;
}

int test_main (void)
{
  S ss = {{'a','b','c'}, 2};
  char *s = "abcd";

  if (f1 (&ss) != 0 || f2 (s) != 0)
    abort ();

  if (f3 (&ss) <= 0 || f4 (s) <= 0)
    abort ();

  if (f5 (&ss) != 0 || f6 (s) != 0)
    abort ();

  return 0;

}


/* { dg-final { scan-rtl-dump-times "strcmp" 0 "expand" } } */
/* { dg-final { scan-rtl-dump-times "strncmp" 0 "expand" } } */
/* { dg-final { scan-rtl-dump-times "memcmp" 0 "expand" } } */
