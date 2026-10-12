// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42269_2.c --- gcc.c-torture/execute/pr42269-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 11 */

/* Make sure that language + abi extensions in passing S interoperate.  */

static long long __attribute__((noinline))
foo (unsigned short s)
{
  return (short) s;
}

unsigned short s = 0xFFFF;

int test_main (void)
{
  return foo (s) + 1 != 0;
  return 0;
}
