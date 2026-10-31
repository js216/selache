// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr52769.c --- gcc.dg/pr52769.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR c/52769 */
/* { dg-do run } */
/* { dg-options "-O3" } */

typedef struct
{
  int should_be_zero;
  char s[6];
  int x;
} foo_t;

int test_main (void)
{
  volatile foo_t foo = {
    .s = "123456",
    .x = 2
  };

  if (foo.should_be_zero != 0)
    abort ();

  return 0;
}
