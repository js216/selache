// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr93402.c --- gcc.c-torture/execute/pr93402.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d */
/* @sim_err 11 */

#include <stdlib.h>

/* PR rtl-optimization/93402 */

struct S { unsigned int a; unsigned long long b; };

__attribute__((noipa)) struct S
foo (unsigned long long x)
{
  struct S ret;
  ret.a = 0;
  ret.b = x * 11111111111ULL + 111111111111ULL;
  return ret;
}

int test_main (void)
{
  struct S a = foo (1);
  if (a.a != 0 || a.b != 122222222222ULL)
    abort ();
  return 0;
  return 0;
}
