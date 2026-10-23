// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr83362.c --- gcc.c-torture/execute/pr83362.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 8 */

#include <stdint.h>

#include <stdlib.h>

typedef uint8_t u8;
typedef uint32_t u32;

u32 a, b, d, e;
u8 c;

static u32 __attribute__ ((noinline, noclone))
foo (u32 p)
{
  do
    {
      e /= 0xfff;
      if (p > c)
	d = 0;
      e -= 3;
      e *= b <= a;
    }
  while (e >= 88030);
  return e;
}

int test_main (void)
{
  u32 x = foo (1164);
  if (x != 0xfd)
    abort ();
  return 0;
  return 0;
}


