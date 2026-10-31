// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr20100.c --- gcc.dg/pr20100.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */

int func_pure (void) __attribute__ ((pure));
void func_other (int);
int global_int;
void abort ();
void func_other(int a)
{
  if (a != global_int)
   abort ();
  global_int++;
}

int func_pure(void)
{
  return global_int;
}

int
func_loop (int arg)
{
 // global_int ++;
  while (arg--)
      func_other (func_pure ());
}

int test_main (void)
{
  func_loop(10);
  return 0;
}
