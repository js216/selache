// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20080408_1.c --- gcc.c-torture/execute/20080408-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

extern void abort (void);
int test_main (void)
{
  short ssi = 126;
  unsigned short usi = 65280;
  int fail = !(ssi < usi);
  if (fail)
    abort ();
  return 0;
  return 0;
}

