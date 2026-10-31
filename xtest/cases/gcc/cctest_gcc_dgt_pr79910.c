// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr79910.c --- gcc.dg/torture/pr79910.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-additional-options "-fweb" } */

typedef unsigned char u8;
  typedef unsigned int u32;
typedef unsigned long long u64;
int a;

static __attribute__ ((noinline, noclone)) u64
foo (u8 p1, u32 p2)
{
  u64 b = a <= 0;
  p2 = 4;
  b >>= a == 0;
  p1 %= 0xfffffffff;
  p2 >>= b & 31;
  p1 += b;
  p2 <<= 31;
  return p1 + p2 + b;
}

int test_main (void)
{
  u64 x = foo (0, 1);
  if (x != 0)
    abort ();
  return 0;
}
