// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_20141202_1.c --- gcc.dg/torture/20141202-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* { dg-do run } */

extern void abort (void);

int foo (int x)
{
  return (x / 2) / ((-__INT_MAX__ - 1) / -2);
}

int test_main (void)
{
  if (foo (- __INT_MAX__ - 1) != -1)
    abort ();
  return 0;
  return 0;
}
