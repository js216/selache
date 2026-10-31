// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116278_run_1.c --- gcc.dg/torture/pr116278-run-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-require-effective-target int32 } */
/* { dg-options "-O2" } */

#include <stdint.h>

int8_t b[1];
int8_t *d = b;
int32_t c;

int test_main (void)
{
  b[0] = -40;
  uint16_t t = (uint16_t)d[0];

  c = (t < 0xFFF6 ? t : 0xFFF6) + 9;

  if (c != 65505)
    abort ();
  return 0;
}
