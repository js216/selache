// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920710_1.c --- gcc.c-torture/execute/920710-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x46 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
  if ((double) 18446744073709551615ULL < 1.84467440737095e+19 ||
      (double) 18446744073709551615ULL > 1.84467440737096e+19)
    abort();

  if (16777217L != (float)16777217e0)
    abort();

  exit(0);
  return 0;
}
