// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr97386_2.c --- gcc.c-torture/execute/pr97386-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR rtl-optimization/97386 */

__attribute__((noipa)) unsigned
foo (int x)
{
  unsigned long long a = (0x800000000000ccccULL << x) | (0x800000000000ccccULL >> (64 - x));
  unsigned int b = a;
  return (b << 24) | (b >> 8);
}

int test_main (void)
{
  if (__CHAR_BIT__ == 8
      && __SIZEOF_INT__ == 4
      &&  __SIZEOF_LONG_LONG__ == 8
      && foo (1) != 0x99000199U)
    abort ();
  return 0;
  return 0;
}
