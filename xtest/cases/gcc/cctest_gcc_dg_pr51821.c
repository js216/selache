// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr51821.c --- gcc.dg/pr51821.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-std=c99 -O2" } */
/* { dg-additional-options "-msse" { target { i?86-*-* x86_64-*-* } } } */
/* { dg-require-effective-target sse_runtime { target { i?86-*-* x86_64-*-* } } } */

extern void abort (void);

unsigned int  __attribute__((noinline))
test (int shift_size)
{
  unsigned long long res = ~0;

  return res << shift_size;
}

int test_main (void)
{
  int dst = 32;

  if (test (dst) != 0)
    abort ();

  return 0;
}
