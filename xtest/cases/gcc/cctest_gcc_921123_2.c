// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921123_2.c --- gcc.c-torture/execute/921123-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef struct
{
  unsigned short b0, b1, b2, b3;
} four_quarters;

four_quarters x;
int a, b;

void f (four_quarters j)
{
  b = j.b2;
  a = j.b3;
}

int test_main (void)
{
  four_quarters x;
  x.b0 = x.b1 = x.b2 = 0;
  x.b3 = 38;
  f(x);
  if (a != 38)
    abort();
  exit (0);
  return 0;
}
