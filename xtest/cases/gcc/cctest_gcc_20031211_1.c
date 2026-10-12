// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20031211_1.c --- gcc.c-torture/execute/20031211-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct a { unsigned int bitfield : 1; };

unsigned int x;

int test_main (void)
{
  struct a a = {0};
  x = 0xbeef;
  a.bitfield |= x;
  if (a.bitfield != 1)
    abort ();
  exit (0);
}
