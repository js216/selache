// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030626_1.c --- gcc.c-torture/execute/20030626-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5a */
/* @sim_err 15 */

char buf[10];

extern void abort (void);
extern int sprintf (char*, const char*, ...);

int test_main (void)
{
  int l = sprintf (buf, "foo\0bar");
  if (l != 3)
    abort ();
  return 0;
}

