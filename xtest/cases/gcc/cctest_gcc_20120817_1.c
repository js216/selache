// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20120817_1.c --- gcc.c-torture/execute/20120817-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 16 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef unsigned long long u64;
unsigned long foo = 0;
u64 f() __attribute__((noinline));

u64 f() {
  return ((u64)40) + ((u64) 24) * (int)(foo - 1);
}

int test_main (void)
{
  if (f () != 16)
    abort ();
  exit (0);
  return 0;
}
