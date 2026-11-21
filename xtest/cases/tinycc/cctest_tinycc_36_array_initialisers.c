// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_36_array_initialisers.c --- tests/tests2/36_array_initialisers.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x1a5655 */
/* @sim_err 138083 */
/* @expect_out */

#include <stdio.h>

extern int Array3[10];
int Array3[] = { 12, 34, };
int test_main(void)
{
   int Count;

   int Array[10] = { 12, 34, 56, 78, 90, 123, 456, 789, 8642, 9753 };

   for (Count = 0; Count < 10; Count++)
      printf("%d: %d\n", Count, Array[Count]);

   int Array2[10] = { 12, 34, 56, 78, 90, 123, 456, 789, 8642, 9753, };

   for (Count = 0; Count < 10; Count++)
      printf("%d: %d\n", Count, Array2[Count]);

   for (Count = 0; Count < 10; Count++)
      printf("%d: %d\n", Count, Array3[Count]);

   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
