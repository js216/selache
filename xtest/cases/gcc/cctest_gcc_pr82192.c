// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr82192.c --- gcc.c-torture/execute/pr82192.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 14 */

#include <limits.h>

#include <stdlib.h>

/* PR rtl-optimization/82192 */

unsigned long long int a = 0x95dd3d896f7422e2ULL;
struct S { unsigned int m : 13; } b;

__attribute__((noinline, noclone)) void
foo (void)
{
  b.m = ((unsigned) a) >> (0x644eee9667723bf7LL
			   | a & ~0xdee27af8U) - 0x644eee9667763bd8LL;
}

int test_main (void)
{
  if (INT_MAX != 0x7fffffffULL)
    return 0;
  foo ();
  if (b.m != 0)
    abort ();
  return 0;
  return 0;
}
