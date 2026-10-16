// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100053.c --- gcc.dg/torture/pr100053.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */

int __attribute__((returns_twice,noipa)) x() { return 0; }
void __attribute__((noipa)) ar() {}
void __attribute__((noipa)) as() { abort (); }
int a1, a2, a3;
void __attribute__((noipa)) v(int init)
{
  if (!init) {
    as();
    if (a1)
      goto aq;
    x ();
  }
  ar();
aq:
  if (!init)
    as();
}

int test_main (void)
{
  v(1);
  return 0;
  return 0;
}
