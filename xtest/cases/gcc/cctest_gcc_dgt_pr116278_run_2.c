// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116278_run_2.c --- gcc.dg/torture/pr116278-run-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32 } */
/* { dg-options "-O2" } */

#include <stdint.h>

int16_t b[1];
int16_t *d = b;
int64_t c;

int test_main (void)
{
  b[0] = -40;
  uint32_t t = (uint32_t)d[0];

  c = (t < 0xFFFFFFF6u ? t : 0xFFFFFFF6u) + 9;

  if (c != 4294967265)
    abort ();
  return 0;
}
