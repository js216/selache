// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr31072.c --- gcc.c-torture/execute/pr31072.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 12 */

#include <stdlib.h>

extern volatile int ReadyFlag_NotProperlyInitialized;

volatile int ReadyFlag_NotProperlyInitialized=1;

int test_main (void)
{
  if (ReadyFlag_NotProperlyInitialized != 1)
    abort ();
  return 0;
  return 0;
}
