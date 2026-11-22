// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ext_elim_1.c --- gcc.dg/ext-elim-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3a */
/* @sim_err 10 */

#include <stdint.h>
#include <stdlib.h>

/* PR rtl-optimization/51924 */
/* Testcase by Zdenek Sojka <zsojka@seznam.cz> */

/* { dg-do run } */
/* { dg-options "-O -free -fno-rename-registers -ftree-vectorize -funroll-loops" } */


uint64_t __attribute__ ((noinline, noclone))
bn_sub_words (uint64_t * r, const uint64_t * a, const uint64_t * b, int n)
{
  uint64_t t1, t2;
  unsigned c = 0;

  while (n)
    {
      t1 = a[0];
      t2 = b[0];
      r[0] = (t1 - t2 - c);
      if (t1 != t2)
	c = (t1 < t2);
      a++;
      b++;
      r++;
      n--;
    }
  return (c);
}

int test_main (void)
{
  uint64_t r[2];
  uint64_t a[2] = { -1, -1 };
  uint64_t b[2] = { 0, 0 };
  if (bn_sub_words (r, a, b, 2) != 0)
    abort ();
  return 0;
}
