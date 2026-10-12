// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20120615_1.c --- gcc.c-torture/execute/20120615-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 14 */

extern void abort (void);

void __attribute__((noinline,noclone))
     test1(int i)
{
  if (i == 12)
    return;
  if (i != 17)
    {
      if (i == 15)
	return;
      abort ();
    }
}

int test_main (void) { test1 (15); return 0;   return 0;
}
