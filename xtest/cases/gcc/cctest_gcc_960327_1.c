// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_960327_1.c --- gcc.c-torture/execute/960327-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x56 */
/* @sim_err 14 */

#include <stdlib.h>

#include <stdio.h>

void abort (void);
void exit (int);

int
g (void)
{
  return '\n';
}

void
f (void)
{
  char s[] = "abcedfg012345";
  char *sp = s + 12;

  switch (g ())
    {
      case '\n':
        break;
    }

  while (*--sp == '0')
    ;
  sprintf (sp + 1, "X");

  if (s[12] != 'X')
    abort ();
}

int test_main (void)
{
  f ();
  exit (0);
  return 0;
}
