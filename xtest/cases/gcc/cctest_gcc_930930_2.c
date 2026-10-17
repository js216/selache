// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930930_2.c --- gcc.c-torture/execute/930930-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2c */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
test_endianness()
{
  union doubleword
    {
      double d;
      unsigned long u[2];
    } dw;
  dw.d = 10;
  return dw.u[0] != 0 ? 1 : 0;
}

int
test_endianness_vol()
{
  union doubleword
    {
      volatile double d;
      volatile long u[2];
    } dw;
  dw.d = 10;
  return dw.u[0] != 0 ? 1 : 0;
}

int test_main (void)
{
  if (test_endianness () != test_endianness_vol ())
    abort ();
  exit (0);
  return 0;
}
