// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr106892.c --- gcc.dg/torture/pr106892.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13a */
/* @sim_err 51 */

#include <stdlib.h>

/* { dg-do run } */

int a, b, c, d, e;
int f[8];
static int g() {
  while (a)
    a >>= 4;
  return 0;
}
static int h(int i) {
  if (i >= '0')
    return i - '0';
  //__builtin_unreachable ();
}
void __attribute__((noipa)) j(int i) {
  for (b = 2; g() <= 7; b++)
    if (i) {
      for (; e <= 7; e++)
        for (c = 1; c <= 7; c++) {
          d = h(b + '0');
          f[-d + 4] ^= 3;
        }
      return;
    }
}
int test_main (void)
{
  j(1);
  if (f[2] != 0)
    abort ();
  return 0;
}
