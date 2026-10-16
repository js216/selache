// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr107131.c --- gcc.c-torture/execute/pr107131.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* PR target/107131 */

__attribute__((noipa)) unsigned long long
foo (unsigned char o)
{
  unsigned long long t1 = -(long long) (o == 0);
  unsigned long long t2 = -(long long) (t1 > 10439075533421201520ULL);
  unsigned long long t3 = -(long long) (t1 <= t2);
  return t3;
}

int test_main (void)
{
  if (foo (0) != -1ULL)
    abort ();
  return 0;
  return 0;
}
