// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020213_1.c --- gcc.c-torture/execute/20020213-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR c/5681
   This testcase failed on IA-32 at -O0, because safe_from_p
   incorrectly assumed it is safe to first write into a.a2 b-1
   and then read the original value from it.  */

void abort (void);
int bar (float);

struct A {
  float a1;
  int a2;
} a;

int b;

void foo (void)
{
  a.a2 = bar (a.a1);
  a.a2 = a.a2 < b - 1 ? a.a2 : b - 1;
  if (a.a2 >= b - 1)
    abort ();
}

int bar (float x)
{
  return 2241;
}

int test_main (void)
{
  a.a1 = 1.0f;
  b = 3384;
  foo ();
  return 0;
}
