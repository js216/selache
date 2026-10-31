// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr9814_1.c --- gcc.dg/pr9814-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* PR tree-optimization/9814  */
/* { dg-do run } */
/* { dg-options "-O2" } */

extern void abort(void);

int test1(int x)
{
  if (x & 2)
    x |= 2;
  return x;
}

int test2(int x)
{
  if (!(x & 2))
    x |= 2;
  return x;
}

int test3(int x)
{
  if (x & 2)
    x ^= 2;
  return x;
}

int test4(int x)
{
  if (!(x & 2))
    x ^= 2;
  return x;
}

int test5(int x)
{
  if (x & 2)
    x &= ~2;
  return x;
}

int test6(int x)
{
  if (!(x & 2))
    x &= ~2;
  return x;
}

int test_main (void)
{
  if (test1(0) != 0)
    abort();
  if (test1(2) != 2)
    abort();
  if (test1(5) != 5)
    abort();
  if (test1(7) != 7)
    abort();

  if (test2(0) != 2)
    abort();
  if (test2(2) != 2)
    abort();
  if (test2(5) != 7)
    abort();
  if (test2(7) != 7)
    abort();

  if (test3(0) != 0)
    abort();
  if (test3(2) != 0)
    abort();
  if (test3(5) != 5)
    abort();
  if (test3(7) != 5)
    abort();

  if (test4(0) != 2)
    abort();
  if (test4(2) != 2)
    abort();
  if (test4(5) != 7)
    abort();
  if (test4(7) != 7)
    abort();

  if (test5(0) != 0)
    abort();
  if (test5(2) != 0)
    abort();
  if (test5(5) != 5)
    abort();
  if (test5(7) != 5)
    abort();

  if (test6(0) != 0)
    abort();
  if (test6(2) != 2)
    abort();
  if (test6(5) != 5)
    abort();
  if (test6(7) != 7)
    abort();

  return 0;
}

