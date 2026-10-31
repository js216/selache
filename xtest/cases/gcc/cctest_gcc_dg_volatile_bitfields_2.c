// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_volatile_bitfields_2.c --- gcc.dg/volatile-bitfields-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-fstrict-volatile-bitfields" } */

extern void abort(void);
struct thing {
  volatile unsigned short a: 8;
  volatile unsigned short b: 8;
} t = {1,2};

int test_main (void)
{
  t.a = 3;
  if (t.a !=3 || t.b !=2) abort();
  return 0;
}
