// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20010520_1.c --- gcc.c-torture/execute/20010520-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

static unsigned int expr_hash_table_size = 1;

int test_main (void)
{
  int del = 1;
  unsigned int i = 0;

  if (i < expr_hash_table_size && del)
    exit (0);
  abort ();
}
