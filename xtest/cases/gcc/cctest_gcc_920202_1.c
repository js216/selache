// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920202_1.c --- gcc.c-torture/execute/920202-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 10 */

#include <stdlib.h>

void exit (int);

static int rule_text_needs_stack_pop = 0;
static int input_stack_pos = 1;

int
f (void)
{
  rule_text_needs_stack_pop = 1;

  if (input_stack_pos <= 0)
    return 1;
  else
    return 0;
}

int test_main (void)
{
  f ();
  exit (0);
  return 0;
}
