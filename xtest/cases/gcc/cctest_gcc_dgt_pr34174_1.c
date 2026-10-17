// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr34174_1.c --- gcc.dg/torture/pr34174-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x34 */
/* @sim_err 15 */

/* { dg-do run } */
/* Based on PR target/27386 testcase by Joerg Wunsch.  */

extern void abort (void);
extern void exit (int);

typedef unsigned long long int uint64_t;

uint64_t a, b, c;

int
foo (uint64_t x, uint64_t y, uint64_t z, int i)
{
  a = x;
  b = y;
  c = z;
  return 2 * i;
}

int test_main (void)
{
  if (foo (1234512345123ull, 3456734567345ull, 7897897897897ull, 42) != 84)
    abort ();
  if (a != 1234512345123ull)
    abort ();
  if (b != 3456734567345ull)
    abort ();
  if (c != 7897897897897ull)
    abort ();
  exit (0);
}
