// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr26763_2.c --- gcc.dg/torture/pr26763-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 14 */

#include <stddef.h>

/* { dg-do run } */

extern void abort(void);

int try (char *a, size_t d)
{
  return a + d > a;
}

int test_main (void)
{
  char bla[100];

  if (try (bla + 50, -1))
    abort ();

  return 0;
  return 0;
}
