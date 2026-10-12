// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr19515.c --- gcc.c-torture/execute/pr19515.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 14 */

#include <stdlib.h>

/* PR 19515 */

typedef union {
      char a2[8];
}aun;

void abort (void);

int test_main (void)
{
  aun a = {{0}};

  if (a.a2[2] != 0)
    abort ();
  return 0;
  return 0;
}

