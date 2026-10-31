// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr102920.c --- gcc.dg/torture/pr102920.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-funswitch-loops" } */

unsigned short a = 42;
unsigned short b = 1;
long int c = 1;
unsigned char var_120;
unsigned char var_123;

void __attribute__((noipa)) test(unsigned short a, unsigned short b, long c)
{
  for (char i = 0; i < (char)c; i += 5)
    if (!b)
      var_120 = a;
    else
      var_123 = a;
}

int test_main (void)
{
  test(a, b, c);
  if (var_123 != 42)
    abort ();
  return 0;
}
