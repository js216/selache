// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_12.c --- gcc.c-torture/execute/loop-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 13 */

/* Checks that pure functions are not treated as const.  */

char *p;

static int __attribute__ ((pure))
is_end_of_statement (void)
{
  return *p == '\n' || *p == ';' || *p == '!';
}

void foo (void)
{
  /* The is_end_of_statement call was moved out of the loop at one stage,
     resulting in an endless loop.  */
  while (!is_end_of_statement ())
    p++;
}

int test_main (void)
{
  p = "abc\n";
  foo ();
  return 0;
  return 0;
}
