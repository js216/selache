// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr29797_2.c --- gcc.c-torture/execute/pr29797-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

extern void abort(void);

unsigned long bar(void) { return 32768; }

int test_main (void)
{
  unsigned long nStyle = bar ();
  if (nStyle & 32768)
    nStyle |= 65536;
  if (nStyle != (32768 | 65536))
    abort ();
  return 0;
  return 0;
}

