// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20141107_1.c --- gcc.c-torture/execute/20141107-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x75 */
/* @sim_err 10 */

#include <stdlib.h>
#include <string.h>

#define bool _Bool

bool f(int a, bool c) __attribute__((noinline));
bool f(int a, bool c)
{
  if (!a)
    c = !c;
  return c;
}

void checkf(int a, bool b)
{
  bool c = f(a, b);
  char d;
  memcpy (&d, &c, 1);
  if ( d != (a==0)^b)
    abort();
}

int test_main (void)
{
  checkf(0, 0);
  checkf(0, 1);
  checkf(1, 1);
  checkf(1, 0);
  return 0;
  return 0;
}
