// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr20115.c --- gcc.dg/pr20115.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

int func_pure (void);
void func_other (int);
int global_int;
int func_pure (void) { return global_int; }
void func_other (int a)
{
  global_int = a + 1;
}
int f(void)
{
  int a;
  a = func_pure();
  func_other (a);
  a = func_pure (); // We were removing this function call
  return a;
}
void abort (void);

int test_main (void)
{
  global_int = 10;
  if (f() != 11)
    abort ();
  return 0;
}
