// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr53084.c --- gcc.c-torture/execute/pr53084.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e */
/* @sim_err 10 */

/* PR middle-end/53084 */

extern void abort (void);

__attribute__((noinline, noclone)) void
bar (const char *p)
{
  if (p[0] != 'o' || p[1] != 'o' || p[2])
    abort ();
}

int test_main (void)
{
  static const char *const foo[] = {"foo" + 1};
  bar (foo[0]);
  return 0;
  return 0;
}
