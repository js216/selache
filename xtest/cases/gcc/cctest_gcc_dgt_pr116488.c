// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116488.c --- gcc.dg/torture/pr116488.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x33 */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fno-forward-propagate" } */
/* { dg-require-effective-target int32plus } */

int a, b;
signed char c, e;
unsigned char d;
__attribute__ ((noinline,noclone,noipa))
void f(int g, short h) {
  for (; a < 2; a++) {
    b = h >> 16;
    e = b * h;
    d = h;
    h = c = d % g;
  }
}
int test_main (void)
{ 
  f(129, 128); 
  if (b != -1)
    abort ();
  return 0;
}
