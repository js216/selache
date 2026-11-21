// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20230802_1.c --- gcc.c-torture/execute/20230802-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x73 */
/* @sim_err 10 */

#include <stdlib.h>

/*  We used to simplify these incorrectly.  */
__attribute__((noipa))
long long
foo (unsigned int x)
{
  int y = x;
  y = ~y;
  return ((long long) x) & y;
}

__attribute__((noipa))
long long
foo_v (volatile unsigned int x)
{
  volatile int y = x;
  y = ~y;
  return ((long long) x) & y;
}

__attribute__((noipa))
long long
bar (unsigned int x)
{
  int y = x;
  y = ~y;
  return ((long long) x) ^ y;
}

__attribute__((noipa))
long long
bar_v (volatile unsigned int x)
{
  volatile int y = x;
  y = ~y;
  return ((long long) x) ^ y;
}

__attribute__((noipa))
long long
baz (unsigned int x)
{
  int y = x;
  y = ~y;
  return y ^ ((long long) x);
}

__attribute__((noipa))
long long
baz_v (volatile unsigned int x)
{
  volatile int y = x;
  y = ~y;
  return y ^ ((long long) x);
}


int test_main (void)
{
  for(int t = -1; t <= 1; t++)
    {
      if (foo(t) != foo_v(t))
        abort ();
      if (bar(t) != bar_v(t))
        abort ();
      if (baz(t) != baz_v(t))
        abort ();
    }
  return 0;
}
