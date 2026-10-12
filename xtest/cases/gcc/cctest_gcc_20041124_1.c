// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20041124_1.c --- gcc.c-torture/execute/20041124-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

void abort (void);
void exit (int);

struct s { _Complex unsigned short x; };
struct s gs = { 100 + 200i };
struct s __attribute__((noinline)) foo (void) { return gs; }

int test_main (void)
{
  if (foo ().x != gs.x)
    abort ();
  exit (0);
  return 0;
}
