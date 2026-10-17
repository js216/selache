// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr108574_3.c --- gcc.dg/torture/pr108574-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 16 */

#include <stdint.h>

/* { dg-do run } */

int32_t a = 3557301289, d;
signed char b, f;
unsigned short c = 241;
short e, g;
static void h() {
  if (!a)
    goto i;
  b = a;
  for (; a < 2; a = b) {
    unsigned short j;
    if (c || !g) {
      j = c;
    i:
      e = j;
    }
    f = j;
    d = ~(f & ~2880764155);
    while (d > -2316069)
      ;
  }
}
int test_main (void) {
  h();
  return 0;
  return 0;
}
