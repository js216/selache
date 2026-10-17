// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960802_1.c --- gcc.c-torture/execute/960802-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

long val = 0x5e000000;

long
f1 (void)
{
  return 0x132;
}

long
f2 (void)
{
  return 0x5e000000;
}

void
f3 (long b)
{
  val = b;
}

void
f4 ()
{
  long v = f1 ();
  long o = f2 ();
  v = (v & 0x00ffffff) | (o & 0xff000000);
  f3 (v);
}

int test_main (void)
{
  f4 ();
  if (val != 0x5e000132)
    abort ();
  exit (0);
  return 0;
}
