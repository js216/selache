// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr110640.c --- gcc.dg/torture/pr110640.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

unsigned short a = 65535;
int b, f, g;
int *c = &b;
long d;
short e;
static int *h(int);
void i() { h(a); }
int *h(int j) {
  unsigned char k;
  for (; e != 8; e = e + 4)
    k = 0;
  for (; (unsigned char)(j-181249535) + k <= 1; k++) {
    *c = d;
    for (; f; f++)
      ;
  }
  return &g;
}
int test_main (void)
{ i();
  return 0;
}
