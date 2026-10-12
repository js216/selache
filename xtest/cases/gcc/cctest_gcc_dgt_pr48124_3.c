// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr48124_3.c --- gcc.dg/torture/pr48124-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 10 */

/* { dg-do run } */

extern void abort (void);
struct S1
{
  int f0;
  int:1;
  int f3;
  int:1;
  int:0;
  int f6:1;
};
int g_13 = 1;
volatile struct S1 g_118 = {
    1
};

void __attribute__((noinline))
func_46 ()
{
  for (g_13 = 0; g_13 >= 0; g_13 -= 1)
    g_118.f6 = 0;
}

int test_main (void)
{
  func_46 ();
  if (g_13 != -1)
    abort ();
  return 0;
  return 0;
}
