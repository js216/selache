// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr48124_2.c --- gcc.dg/torture/pr48124-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 13 */

/* { dg-do run } */

extern void abort (void);

static volatile struct S0 {
    short f3[9];
    unsigned f8 : 15;
} s = {1};
static unsigned short sh = 0x1234;

struct S0 a, b;
int vi = 0;

void func_4()
{
  s.f8 |= 1;
  sh = 15;
  if (vi) a = b;
}

int test_main (void)
{
  func_4();
  if (sh != 15)
    abort ();
  return 0;
  return 0;
}
