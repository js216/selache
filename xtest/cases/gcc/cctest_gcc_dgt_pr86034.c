// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr86034.c --- gcc.dg/torture/pr86034.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 15 */

/* PR tree-optimization/86034 */
/* Testcase by  Zhendong Su  <su@cs.ucdavis.edu> */

/* { dg-do run } */

typedef int int32_t __attribute__((mode (__SI__)));

struct A
{
  int32_t b;
  int32_t c:24;
  int32_t d:10;
  int32_t e;
} f;

int32_t g; 

void h ()
{
  struct A i = { 0, 0, -1, 0 };
L:
  f = i;
  i.d = 0;
  if (g < 0)
    goto L;
}

int test_main (void)
{
  h ();
  if (f.e != 0) 
    __builtin_abort ();
  return 0; 
  return 0;
}
