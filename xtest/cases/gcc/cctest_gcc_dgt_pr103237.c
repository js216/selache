// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr103237.c --- gcc.dg/torture/pr103237.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x56 */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-ftree-vectorize" } */

int g1;
unsigned int g2 = -1U;
static void __attribute__((noipa))
func_1()
{
  int *l_1 = &g1;
  for (int g3a = 0; g3a != 4; g3a++)
    for (int l_2 = 0; l_2 <= 3; l_2++)
      {
        unsigned int *l_3 = &g2;
        *l_1 = *l_3 ^= 1;
      }
}
int test_main (void)
{
  func_1();
  if (g1 != -1)
    abort ();
  return 0;
}
