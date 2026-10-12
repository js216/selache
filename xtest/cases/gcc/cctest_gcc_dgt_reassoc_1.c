// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_reassoc_1.c --- gcc.dg/torture/reassoc-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 11 */

/* { dg-do run } */

int x;

int __attribute__((noinline))
foo(int a, int b, int w)
{
  int tmp1 = a * w;
  int tmp2 = b * w;
  x = tmp1;
  return tmp1 + tmp2;
}

extern void abort (void);

int test_main (void)
{
  if (foo(1, 2, 3) != 9)
    abort ();
  if (x != 3)
    abort ();
  return 0;
  return 0;
}

