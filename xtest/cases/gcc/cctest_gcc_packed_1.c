// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_packed_1.c --- gcc.c-torture/execute/packed-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

short x1 = 17;

struct
{
  short i __attribute__ ((packed));
} t;

void
f ()
{
  t.i = x1;
  if (t.i != 17)
    abort ();
}

int test_main (void)
{
  f ();
  exit (0);
  return 0;
}
