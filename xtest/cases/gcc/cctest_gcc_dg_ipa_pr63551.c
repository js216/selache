// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr63551.c --- gcc.dg/ipa/pr63551.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-Os" } */
/* { dg-require-effective-target int32plus } */

union U
{
  unsigned int f0;
  int f1;
};

int a, d;

void
fn1 (union U p)
{
  if (p.f1 <= 0)
    if (a)
      d = 0;
}

void
fn2 ()
{
  d = 0;
  union U b = { 4294967286U };
  fn1 (b);
}

int test_main (void)
{
  fn2 ();
  return 0;
}
