// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr45644.c --- gcc.dg/ipa/pr45644.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* Verify that we do not IPA-SRA bitfields.  */
/* { dg-do run } */
/* { dg-options "-O2"  } */
/* { dg-require-effective-target int32plus } */

extern void abort (void);

struct S
{
  int j : 8;
  int i : 24;
  int l;
};

static int __attribute__((noinline)) foo (struct S *s)
{
  int z = s->i;
  if (z != 777)
    abort ();
  return 0;
}

int __attribute__((noinline)) bar (struct S *s)
{
  return foo (s);
}

int test_main (void)
{
  struct S s;
  s.j = 5;
  s.i = 777;
  s.l = -1;

  return bar (&s);
}
