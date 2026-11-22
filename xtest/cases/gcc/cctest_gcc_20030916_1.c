// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030916_1.c --- gcc.c-torture/execute/20030916-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x642 */
/* @sim_err 257 */

#include <stdlib.h>

/* "i" overflows in f().  Check that x[i] is not treated as a giv.  */
#include <limits.h>

void abort (void);
void exit (int);

#if CHAR_BIT == 8

void f (unsigned int *x)
{
  unsigned char i;
  int j;

  i = 0x10;
  for (j = 0; j < 0x10; j++)
    {
      i += 0xe8;
      x[i] = 0;
      i -= 0xe7;
    }
}

int test_main (void)
{
  unsigned int x[256];
  int i;

  for (i = 0; i < 256; i++)
    x[i] = 1;
  f (x);
  for (i = 0; i < 256; i++)
    if (x[i] != (i >= 0x08 && i < 0xf8))
      abort ();
  exit (0);
}
#else
int test_main (void) { exit (0); }
#endif
