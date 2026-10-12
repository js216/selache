// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ifcvt_onecmpl_abs_1.c --- gcc.c-torture/execute/ifcvt-onecmpl-abs-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort(void);

__attribute__ ((noinline))
int foo(int n)
{
  if (n < 0)
    n = ~n;

  return n;
}

int test_main (void)
{
  if (foo (-1) != 0)
    abort ();

  return 0;
  return 0;
}
