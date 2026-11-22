// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_sra_14.c --- gcc.dg/ipa/ipa-sra-14.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x37 */
/* @sim_err 9 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fipa-sra -fdump-ipa-sra" } */

/* Check of a transitive recursive structure split. */

struct S
{
  float red;
  void *blue;
  int green;
};


static int done = 0;

void __attribute__((noipa))
check (float r, int g, int g2)
{
  if (r < 7.39 || r > 7.41
      || g != 6 || g2 != 6)
    abort ();
}

static void __attribute__((noinline)) bar (struct S s);

static void
__attribute__((noinline))
foo (struct S s)
{
  if (!done)
    {
      done = 1;
      bar (s);
    }
  check (s.red, s.green, s.green);
}

static void
__attribute__((noinline))
bar (struct S s)
{
  foo (s);
}

int test_main (void)
{
  struct S s;

  s.red = 7.4;
  s.green = 6;
  s.blue = &s;

  bar (s);
  return 0;
}


/* { dg-final { scan-ipa-dump-times "Will split parameter" 2 "sra" { xfail { hpp
a*-*-hpux* && { ! lp64 } } } } } */
/* { dg-final { scan-ipa-dump-times "component at byte offset" 4 "sra" { xfail { hpp
a*-*-hpux* && { ! lp64 } } } } } */
