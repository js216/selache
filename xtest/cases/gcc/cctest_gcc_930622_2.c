// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_930622_2.c --- gcc.c-torture/execute/930622-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x54 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);
void exit (int);

long double
ll_to_ld (long long n)
{
  return n;
}

long long
ld_to_ll (long double n)
{
  return n;
}

int test_main (void)
{
  long long n;

  if (ll_to_ld (10LL) != 10.0)
    abort ();

  if (ld_to_ll (10.0) != 10)
    abort ();

  exit (0);
  return 0;
}
