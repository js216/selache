// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030626_2.c --- gcc.c-torture/execute/20030626-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x144 */
/* @sim_err 26 */

char buf[40];

extern int sprintf (char*, const char*, ...);
extern void abort (void);

int test_main (void)
{
  int i = 0;
  int l = sprintf (buf, "%s", i++ ? "string" : "other string");
  if (l != sizeof ("other string") - 1 || i != 1)
    abort ();
  return 0;
}

