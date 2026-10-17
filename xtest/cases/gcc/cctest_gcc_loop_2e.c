// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_loop_2e.c --- gcc.c-torture/execute/loop-2e.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 15 */

#include <limits.h>
#include <stddef.h>

#include <stdlib.h>

void abort (void);

void f (int *p, int **q)
{
  int i;
  for (i = 0; i < 40; i++)
    {
      *q++ = &p[i];
    }
}

int test_main (void)
{
  void *p;
  int *q[40];
  size_t start;

  /* Find the signed middle of the address space.  */
  if (sizeof(start) == sizeof(int))
    start = (size_t) INT_MAX;
  else if (sizeof(start) == sizeof(long))
    start = (size_t) LONG_MAX;
  else if (sizeof(start) == sizeof(long long))
    start = (size_t) LLONG_MAX;
  else
    return 0;

  /* Arbitrarily align the pointer.  */
  start &= -32;

  /* Pretend that's good enough to start address arithmetic.  */
  p = (void *)start;

  /* Verify that GIV replacement computes the correct results.  */
  q[39] = 0;
  f (p, q);
  if (q[39] != (int *)p + 39)
    abort ();

  return 0;
  return 0;
}
