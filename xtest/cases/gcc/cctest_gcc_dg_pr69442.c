// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr69442.c --- gcc.dg/pr69442.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#include <limits.h>
#include <stdlib.h>

/* PR target/69442 */
/* { dg-do run } */
/* { dg-options "-Og" } */

unsigned long long __attribute__ ((noinline, noclone))
foo (unsigned int x, unsigned long long y)
{
  x |= 0xffff;
  y -= 0xffULL;
  y %= 0xffff0000ffffffe7ULL;
  return x + y;
}

int test_main (void)
{
  if (sizeof (unsigned long long) * CHAR_BIT != 64)
    return 0;

  if (foo (0, 0) != 0xffff0000ff19ULL)
    abort ();
  return 0;
}
