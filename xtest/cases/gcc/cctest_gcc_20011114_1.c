// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20011114_1.c --- gcc.c-torture/execute/20011114-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void exit (int);

char foo(char bar[])
{
  return bar[1];
}
extern char foo(char *);
int test_main (void)
{
  if (foo("xy") != 'y')
    abort ();
  exit (0);
}
