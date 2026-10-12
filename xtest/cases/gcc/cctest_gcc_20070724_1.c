// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20070724_1.c --- gcc.c-torture/execute/20070724-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 14 */

#include <stdlib.h>

void abort (void);

static unsigned char magic[] = "\235";
static unsigned char value = '\235';

int test_main (void)
{
  if (value != magic[0])
    abort ();
  return 0;
  return 0;
}
