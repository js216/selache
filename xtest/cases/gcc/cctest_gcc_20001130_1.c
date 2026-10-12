// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001130_1.c --- gcc.c-torture/execute/20001130-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 13 */

#include <stdlib.h>

void abort(void);
static inline int bar(void) { return 1; }
static int mem[3];

static int foo(int x)
{
  if (x != 0)
    return x;

  mem[x++] = foo(bar());

  if (x != 1)
    abort();

  return 0;
}

int test_main (void)
{
  foo(0);
  return 0;
}
