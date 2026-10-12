// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20001130_2.c --- gcc.c-torture/execute/20001130-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x29 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

static int which_alternative = 3;

static const char *i960_output_ldconst (void);

static const char *
output_25 (void)
{
  switch (which_alternative)
    {
    case 0:
      return "mov	%1,%0";
    case 1:
      return i960_output_ldconst ();
    case 2:
      return "ld	%1,%0";
    case 3:
      return "st	%1,%0";      
    }
}

static const char *i960_output_ldconst (void)
{
  return "foo";
}
int test_main (void)
{
  const char *s = output_25 () ;
  if (s[0] != 's')
    abort ();
  exit (0);
}
