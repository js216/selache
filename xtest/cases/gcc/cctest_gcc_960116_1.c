// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960116_1.c --- gcc.c-torture/execute/960116-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

static inline int
p (int *p)
{
  return !((long) p & 1);
}

int
f (int *q)
{
  if (p (q) && *q)
    return 1;
  return 0;
}

int test_main (void)
{
  if (f ((int*) 0xffffffff) != 0)
    abort ();
  exit (0);
  return 0;
}
