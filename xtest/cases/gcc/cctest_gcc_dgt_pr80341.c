// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr80341.c --- gcc.dg/torture/pr80341.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-Wno-overflow" } */
/* { dg-require-effective-target int32plus } */

const signed char c = -84;
signed char s;

void
foo ()
{
  s = (unsigned short) c / -55;
}

int test_main (void)
{
  foo ();
  if (s != 90)
    abort ();
  return 0;
}
