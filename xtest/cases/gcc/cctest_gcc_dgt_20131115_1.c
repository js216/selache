// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20131115_1.c --- gcc.dg/torture/20131115-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x501f */
/* @sim_err 3282 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-skip-if "RAM usage too large" { "avr-*-*" } } */

struct S { int i; };
__attribute__((const, noinline, noclone))
struct S foo (int x)
{
  struct S s;
  s.i = x;
  return s;
}

int a[2048], b[2048], c[2048], d[2048];
struct S e[2048];

__attribute__((noinline, noclone)) void
bar (void)
{
  int i;
  for (i = 0; i < 1024; i++)
    {
      e[i] = foo (i);
      a[i+2] = a[i] + a[i+1];
      b[10] = b[10] + i;
      c[i] = c[2047 - i];
      d[i] = d[i + 1];
    }
}

int test_main (void)
{
  int i;
  bar ();
  for (i = 0; i < 1024; i++)
    if (e[i].i != i)
      abort ();
  return 0;
}
