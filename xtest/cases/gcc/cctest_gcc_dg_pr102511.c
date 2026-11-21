// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr102511.c --- gcc.dg/pr102511.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xe7 */
/* @sim_err 19 */

#include <stdlib.h>

// { dg-do run }
// { dg-options "-O3" }

char arr_15 [8];
__attribute__((noipa))
void test(signed char a, unsigned short b, unsigned long long c,
          unsigned short f) {
  for (int d = b - 8; d < b; d += 2)
    for (short e = 0; e < (unsigned short)((f ? 122 : 0) ^ (a ? c : 0)) - 64055;
         e += 3)
      arr_15[d] = 42;
}
int test_main (void)
{
    test(37, 8, 12325048486467861044ULL, 45936);
    for (int i = 0; i < 8; ++i)
      {
        if (arr_15[i] != ((i&1) ? 0 : 42))
          abort();
      }
  return 0;
}
