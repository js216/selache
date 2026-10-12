// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110817_1.c --- gcc.c-torture/execute/pr110817-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */

typedef unsigned long __attribute__((__vector_size__ (8))) V;


V c;

int test_main (void)
{
  V v = ~((V) { } <=0);
  if (v[0])
    __builtin_abort ();
  return 0;
  return 0;
}
