// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000715_2.c --- gcc.c-torture/execute/20000715-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 9 */

extern void abort(void);
extern void exit(int);

unsigned int foo(unsigned int a)
{
  return ((unsigned char)(a + 1)) * 4;
}

int test_main (void)
{
  if (foo((unsigned char)~0))
    abort ();
  exit(0);
}
