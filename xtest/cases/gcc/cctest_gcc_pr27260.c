// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr27260.c --- gcc.c-torture/execute/pr27260.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3ea */
/* @sim_err 161 */

#include <stddef.h>

/* PR middle-end/27260 */

extern void abort (void);
extern void *memset (void *, int, size_t);

char buf[65];

void
foo (int x)
{
  memset (buf, x != 2 ? 1 : 0, 64);
}

int test_main (void)
{
  int i;
  buf[64] = 2;
  for (i = 0; i < 64; i++)
    if (buf[i] != 0)
      abort ();
  foo (0);
  for (i = 0; i < 64; i++)
    if (buf[i] != 1)
      abort ();
  foo (2);
  for (i = 0; i < 64; i++)
    if (buf[i] != 0)
      abort ();
  if (buf[64] != 2)
    abort ();
  return 0;
  return 0;
}
