// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000717_2.c --- gcc.c-torture/execute/20000717-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

static void
compare (long long foo)
{
  if (foo < 4294967297LL)
    abort();
}
int test_main (void)
{
  compare (8589934591LL);
  exit (0);
}
