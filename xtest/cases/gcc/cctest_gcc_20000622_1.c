// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000622_1.c --- gcc.c-torture/execute/20000622-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 8 */

#include <stdlib.h>

void abort(void);
void exit(int);

long foo(long a, long b, long c)
{
  if (a != 12 || b != 1 || c != 11)
    abort();
  return 0;
}
long bar (long a, long b)
{
  return b;
}
void baz (long a, long b, void *c)
{
  long d;
  d = (long)c;
  foo(d, bar (a, 1), b);
}
int test_main (void)
{
  baz (10, 11, (void *)12);
  exit(0);
}
