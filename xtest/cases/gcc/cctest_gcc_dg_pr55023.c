// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr55023.c --- gcc.dg/pr55023.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* PR rtl-optimization/55023 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-inline" } */

extern void abort (void);
typedef long long int64_t;

struct foo {
    int x;
    int y;
};

int64_t foo(int64_t a, int64_t b, int64_t c)
{
    return a + b + c;
}

int64_t bar(int64_t a, struct foo bq, struct foo cq)
{
    int64_t b = bq.x + bq.y;
    int64_t c = cq.x + cq.y;
    return foo(a, b, c);
}

int test_main (void)
{
  int64_t a = 1;
  struct foo b = { 2, 3 };
  struct foo c = { 4, 5 };
  if (bar (a, b, c) != 15)
    abort ();
  return 0;
}
