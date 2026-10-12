// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr33992.c --- gcc.c-torture/execute/pr33992.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 10 */

extern void abort ();

void __attribute__((noinline))
bar (unsigned long long i)
{
  if (i)
    abort ();
}

static void __attribute__((always_inline))
foo (unsigned long long *r)
{
  int i;

  for (i = 0; ; i++)
    if (*r & ((unsigned long long)1 << (63 - i)))
      break;

  bar (i);
}

void __attribute__((noinline))
do_test (unsigned long long *r)
{
  int i;

  for (i = 0; i < 2; ++i)
    foo (r);
}

int test_main (void)
{
  unsigned long long r = 0x8000000000000001ull;

  do_test (&r);
  return 0;
  return 0;
}
