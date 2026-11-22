// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr100499_3.c --- gcc.dg/torture/pr100499-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16b */
/* @sim_err 59 */

#include <stdlib.h>

/* { dg-do run } */

int a = 0;
unsigned char b = 0;

int test_main (void) {
  a - 6;
  for (; a >= -13; a = a - 8)
    while((unsigned char)(b-- * 6))
      ;
  if (b != 127)
    abort();
  return 0;
  return 0;
}
