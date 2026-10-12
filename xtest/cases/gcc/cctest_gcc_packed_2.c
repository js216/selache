// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_packed_2.c --- gcc.c-torture/execute/packed-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 10 */

typedef struct s {
	unsigned short a;
	unsigned long b __attribute__ ((packed));
} s;

s t;

int test_main (void)
{
        t.b = 0;
	return 0;
  return 0;
}
