// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr65170.c --- gcc.c-torture/execute/pr65170.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

/* PR tree-optimization/65170 */

#ifdef __SIZEOF_INT128__
typedef unsigned __int128 V;
typedef unsigned long long int H;
#else
typedef unsigned long long int V;
typedef unsigned int H;
#endif

__attribute__((noinline, noclone)) void
foo (V b, V c)
{
  V a;
  b &= (H) -1;
  c &= (H) -1;
  a = b * c;
  if (a != 1)
    abort ();
}

int test_main (void)
{
  foo (1, 1);
  return 0;
  return 0;
}
