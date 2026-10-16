// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr89826.c --- gcc.c-torture/execute/pr89826.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 13 */

#include <stdlib.h>

typedef unsigned int u32;
typedef unsigned long long u64;
u64 a;
u32 b;

u64
foo (u32 d)
{
  a -= d ? 0 : ~a;
  return a + b;
}

int test_main (void)
{
  u64 x = foo (2);
  if (x != 0)
    abort();
  return 0;
  return 0;
}

