// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr97555.c --- gcc.dg/pr97555.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4e */
/* @sim_err 13 */

// { dg-do run }
// { dg-options "-Os" }

struct {
  int a:1;
} b;

int c, d, e, f = 1, g;

int test_main (void)
{
  for (; d < 3; d++) {
    char h = 1 % f, i = ~(0 || ~0);
    c = h;
    f = ~b.a;
    ~b.a | 1 ^ ~i && g;
    if (~e)
      i = b.a;
    b.a = i;
  }
  return 0;
}
