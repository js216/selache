// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20050215_1.c --- gcc.c-torture/execute/20050215-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 12 */

#include <stddef.h>

#include <stdlib.h>

/* PR middle-end/19857 */

typedef struct { char c[8]; } V
  ;
V v;
void abort (void);

int test_main (void)
{
  V *w = &v;
  if (((size_t) ((float *) ((size_t) w & ~(size_t) 3)) % 8) != 0
      || ((size_t) w & 1))
    {
      if (((size_t) &v & 7) == 0)
	abort ();
    }
  return 0;
  return 0;
}
