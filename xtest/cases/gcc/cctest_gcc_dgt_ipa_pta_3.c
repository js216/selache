// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_ipa_pta_3.c --- gcc.dg/torture/ipa-pta-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 8 */

#include <stddef.h>

/* { dg-do run } */
/* { dg-additional-options "-fipa-pta" } */

extern void abort (void);
extern void *malloc (size_t);

static int *p;
static void __attribute__((noinline,noclone)) foo ()
{
  p = (int *) malloc (24);
  *p = 2;
}
int test_main (void)
{
  foo ();
  if (*p != 2)
    abort ();
  return 0;
}
