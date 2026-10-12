// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr52693.c --- gcc.dg/torture/pr52693.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 10 */

/* { dg-do run } */

struct pair
{
  int x;
  int y;
};

struct array
{
  struct pair elems[ 2 ];
  unsigned index;
};

extern void abort ();

void __attribute__ ((noinline,noclone))
test_results (int x1, int y1, int x2, int y2)
{
  if (x1 != x2 || y1 != y2)
    abort ();
}

int test_main (void)
{
  struct array arr = {{{1,2}, {3,4}}, 1};
  struct pair last = arr.elems[arr.index];

  test_results ( last.x, last.y, arr.elems[1].x, arr.elems[1].y);

  return 0;
  return 0;
}
