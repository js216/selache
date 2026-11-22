// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr50729.c --- gcc.dg/torture/pr50729.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x9c00a */
/* @sim_err 102238 */

/* { dg-do run } */
/* { dg-require-effective-target int32plus } */

extern void abort (void);
unsigned short __attribute__((noinline))
foo (int i)
{
  if (i >= 0
      && i <= 0x400000)
    return (unsigned short)(signed char)i;
  return i;
}
int test_main (void)
{
  int i;
  for (i = 0; i < 0xffff; ++i)
    if (foo(i) != (unsigned short)(signed char) i)
      abort ();
  return 0;
}
