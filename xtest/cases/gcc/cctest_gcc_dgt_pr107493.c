// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr107493.c --- gcc.dg/torture/pr107493.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 10 */

#include <stdlib.h>

/* { dg-do run { target int32plus } } */

int a;
int b(int c) { return c; }
int test_main (void)
{
  a = -21;
  for (; a <= 0; a = (unsigned short)(b(a + 2) + 8))
    ;
  if (a != 65525)
    abort();
  return 0;
  return 0;
}
