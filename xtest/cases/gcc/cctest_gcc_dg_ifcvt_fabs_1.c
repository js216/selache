// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ifcvt_fabs_1.c --- gcc.dg/ifcvt-fabs-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O" } */
/* { dg-options "-O -march=i686" { target { { i?86-*-* x86_64-*-* } && ia32 } } } */

extern void abort(void);

float foo(float f)
{
  if (f < 0.0f)
    f = -f;

  return f;
}

int test_main (void)
{
  if (foo (-1.0f) != 1.0f)
    abort ();

  return 0;
}
