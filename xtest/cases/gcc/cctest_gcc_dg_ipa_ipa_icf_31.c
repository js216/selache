// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_icf_31.c --- gcc.dg/ipa/ipa-icf-31.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x37 */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fipa-icf" } */

__attribute__ ((noinline, noclone))
int f1 (int x, int (*p1) (void), int (*p2) (void))
{
  if (x)
    return p1 ();
  else
    return p2 ();
}

__attribute__ ((noinline, noclone))
int f2 (int x, int (*p1) (void), int (*p2) (void))
{
  if (x)
    return p2 ();
  else
    return p1 ();
}

__attribute__ ((noinline, noclone))
int f3 (void)
{
  return 1;
}

__attribute__ ((noinline, noclone))
int f4 (void)
{
  return 2;
}

int test_main (void)
{
  if (f1 (0, f3, f4) != 2 || f1 (1, f3, f4) != 1 || f2 (0, f3, f4) != 1
      || f2 (1, f3, f4) != 2)
    abort ();
  return 0;
}
