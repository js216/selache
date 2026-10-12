// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020911_1.c --- gcc.c-torture/execute/20020911-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 15 */

extern void abort (void);
unsigned short c = 0x8000;
int test_main (void)
{
  if ((c-0x8000) < 0 || (c-0x8000) > 0x7fff)
    abort();
  return 0;
}
