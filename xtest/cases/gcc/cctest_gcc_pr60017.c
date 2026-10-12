// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr60017.c --- gcc.c-torture/execute/pr60017.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 15 */

/* PR target/60017 */

extern void abort (void);

struct S0
{
  short m0;
  short m1;
};

struct S1
{
  unsigned m0:1;
  char m1[2][2];
  struct S0 m2[2];
};

struct S1 x = { 1, {{2, 3}, {4, 5}}, {{6, 7}, {8, 9}} };

struct S1 func (void)
{
  return x;
}

int test_main (void)
{
  struct S1 ret = func ();

  if (ret.m2[1].m1 != 9)
    abort ();

  return 0;
  return 0;
}
