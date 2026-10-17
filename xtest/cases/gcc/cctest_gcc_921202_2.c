// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921202_2.c --- gcc.c-torture/execute/921202-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

int
f(long long x)
{
  x >>= 8;
  return x & 0xff;
}

int test_main (void)
{
  if (f(0x0123456789ABCDEFLL) != 0xCD)
    abort();
  exit (0);
  return 0;
}
