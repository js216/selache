// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr111916.c --- gcc.dg/torture/pr111916.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1b */
/* @sim_err 8 */

/* { dg-do run } */

#pragma pack(1)
struct A {
  int b : 4;
  int c : 11;
  int d : 2;
  int e : 5;
} f;
int test_main (void)
{
  struct A g = {1, 1, 1, 1};
  while (!g.b)
    f = g;
  return 0;
  return 0;
}
