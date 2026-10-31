// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr88792.c --- gcc.dg/torture/pr88792.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */

int one = 1;

char
__attribute__((noipa))
foo(char v)
{
  int modec;

  if (one)
    {
      modec = ((v < 'A' || v > 'Z') ? v : v + ('a' - 'A'));
      if (modec != 't' && modec != 'c' && modec != 'g')
	modec = 0;
    }
  else
    modec = 'g';

  return modec;
}

int test_main (void)
{
  char c = 't';
  int r = foo (c);

  if (r != c)
    abort ();

  return 0;
}
