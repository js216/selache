// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr57130.c --- gcc.c-torture/execute/pr57130.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10f */
/* @sim_err 15 */

#include <stdlib.h>
#include <string.h>

/* PR rtl-optimization/57130 */

struct S { int a, b, c, d; } s[2] = { { 6, 8, -8, -5 }, { 0, 2, -1, 2 } };

__attribute__((noinline, noclone)) void
foo (struct S r)
{
  static int cnt;
  if (memcmp (&r, &s[cnt++], sizeof r) != 0)
    abort ();
}

int test_main (void)
{
  struct S r = { 6, 8, -8, -5 };
  foo (r);
  r = (struct S) { 0, 2, -1, 2 };
  foo (r);
  return 0;
  return 0;
}
