// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_ipa_pta_8.c --- gcc.dg/ipa/ipa-pta-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fno-early-inlining -fipa-pta" } */

static int *__attribute__((noinline,noclone))
pass_me (int *p)
{
  return p;
}

/* When foo is inlined into main we have to make sure to adjust
   test_main()s IPA CLOBBERED set according to the decl remappings
   inlining does.  */

static int
foo (void)
{
  int a = 0;
  int *p = pass_me (&a);
  *p = 1;
  return a;
}

extern void abort (void);

int test_main (void)
{
  if (foo () != 1)
    abort ();

  return 0;
}
