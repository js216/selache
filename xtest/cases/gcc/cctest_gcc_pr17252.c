// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr17252.c --- gcc.c-torture/execute/pr17252.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 10 */

#include <stdlib.h>

/* PR 17252.  When a char * pointer P takes its own address, storing
   into *P changes P itself.  */

void abort (void);

char *a;

int test_main (void)
{
  /* Make 'a' point to itself.  */
  a = (char *)&a;

  /* Change what 'a' is pointing to.  */
  a[0]++;

  /* If a's memory tag does not contain 'a' in its alias set, we will
     think that this predicate is superfluous and change it to
     'if (1)'.  */
  if (a == (char *)&a)
    abort ();

  return 0;
  return 0;
}
