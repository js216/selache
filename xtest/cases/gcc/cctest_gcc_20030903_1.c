// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030903_1.c --- gcc.c-torture/execute/20030903-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 12 */

#include <stdlib.h>

/* Test that we don't let stmt.c think that the enumeration's values are
   the entire set of possibilities.  Such an assumption is false for C,
   but true for other languages.  */

void abort (void);

enum X { X1 = 1, X2, X3, X4 };
static volatile enum X test = 0;
static void y(int);

int test_main (void)
{
  switch (test)
    {
    case X1: y(1); break;
    case X2: y(2); break;
    case X3: y(3); break;
    case X4: y(4); break;
    }
  return 0;
}

static void y(int x) { abort (); }
