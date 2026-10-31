// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_short_compare_2.c --- gcc.dg/short-compare-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* PR rtl-optimization/19296 */
/* Origin: Falk Hueffner <falk@debian.org> */
/* Testcase by Andrew Pinski <pinskia@gcc.gnu.org> */

/* { dg-do run } */
/* { dg-options "-O" } */
/* { dg-options "-O -mtune=i686" { target { { i?86-*-* x86_64-*-* } && ia32 } } } */

extern void abort();

void f(unsigned short ad)
{
  if ((short) (ad - 0x4000) >= 0)
    abort();
}

int test_main (void)
{
  f(0xc000);
  return 0;
}
