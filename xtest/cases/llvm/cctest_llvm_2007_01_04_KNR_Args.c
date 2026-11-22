// SPDX-License-Identifier: Apache-2.0 WITH LLVM-exception
// cctest_llvm_2007_01_04_KNR_Args.c --- SingleSource/UnitTests/2007-01-04-KNR-Args.c
// Copyright (c) LLVM Project contributors
// Adapted for the cctest harness 2026 by Jakob Kastelic (llvm-test-suite 49aac30)

/* @expect 0x0 */
/* @exp_ticks 0xc75d7 */
/* @sim_err 130656 */
/* @expect_out */

#include <stdio.h>

int p1 (c, f1, s, d1, i, f2, l, d2)
char c; float f1; short s; double d1; int i; float f2; long l; double d2;
{
  printf("%c %f %d %f %d %f %ld %f\n", c, f1, s, d1,i, f2, l, d2);
}

void p2 (char c, float f1, short s, double d1, int i, float f2, long l, double d2)
{
  printf("%c %f %d %f %d %f %ld %f\n", c, f1, s, d1,i, f2, l, d2);
}

int test_main (void)
{
  p1 ('a', 4.0, 1, 5.0, 2, 4.0, 3L, 5.0);
  p2 ('a', 4.0, 1, 5.0, 2, 4.0, 3, 5.0);
  return 0;
}

