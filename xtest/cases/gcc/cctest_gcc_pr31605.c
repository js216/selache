// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr31605.c --- gcc.c-torture/execute/pr31605.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

void put_field (unsigned int start, unsigned int len)
{
  int cur_bitshift = ((start + len) % 8) - 8;
  if (cur_bitshift > -8)
    exit (0);
}

int test_main (void)
{
  put_field (0, 1);
  abort ();
  return 0;
}
