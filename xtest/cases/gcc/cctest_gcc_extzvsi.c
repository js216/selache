// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_extzvsi.c --- gcc.c-torture/execute/extzvsi.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

/* The bit-field below would have a problem if __INT_MAX__ is too
   small.  */
void abort (void);
void exit (int);

#if __INT_MAX__ < 2147483647
int test_main (void)
{
  exit (0);
  return 0;
}
#else
/* Failed on powerpc due to bad extzvsi pattern.  */

struct ieee
{
  unsigned int negative:1;
  unsigned int exponent:11;
  unsigned int mantissa0:20;
  unsigned int mantissa1:32;
} x;

unsigned int
foo (void)
{
  unsigned int exponent;

  exponent = x.exponent;
  if (exponent == 0)
    return 1;
  else if (exponent > 1)
    return 2;
  return 0;
}

int test_main (void)
{
  x.exponent = 1;
  if (foo () != 0)
    abort ();
  return 0;
}
#endif
