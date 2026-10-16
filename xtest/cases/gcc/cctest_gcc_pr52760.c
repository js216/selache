// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr52760.c --- gcc.c-torture/execute/pr52760.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x39 */
/* @sim_err 12 */

#include <stdlib.h>

/* PR tree-optimization/52760 */

struct T { unsigned short a, b, c, d; };

__attribute__((noinline, noclone)) void
foo (int x, struct T *y)
{
  int i;

  for (i = 0; i < x; i++)
    {
      y[i].a = ((0x00ff & y[i].a >> 8) | (0xff00 & y[i].a << 8));
      y[i].b = ((0x00ff & y[i].b >> 8) | (0xff00 & y[i].b << 8));
      y[i].c = ((0x00ff & y[i].c >> 8) | (0xff00 & y[i].c << 8));
      y[i].d = ((0x00ff & y[i].d >> 8) | (0xff00 & y[i].d << 8));
    }
}

int test_main (void)
{
  struct T t = { 0x0001, 0x0203, 0x0405, 0x0607 };
  foo (1, &t);
  if (t.a != 0x0100 || t.b != 0x0302 || t.c != 0x0504 || t.d != 0x0706)
    abort ();
  return 0;
  return 0;
}
