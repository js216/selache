// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_941031_1.c --- gcc.c-torture/execute/941031-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef long mpt;

int
f (mpt us, mpt vs)
{
  long aus;
  long avs;

  aus = us >= 0 ? us : -us;
  avs = vs >= 0 ? vs : -vs;

  if (aus < avs)
    {
      long t = aus;
      aus = avs;
      avs = aus;
    }

  return avs;
}

int test_main (void)
{
  if (f ((mpt) 3, (mpt) 17) != 17)
    abort ();
  exit (0);
  return 0;
}
