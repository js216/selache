// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ptr_arith_1.c --- gcc.c-torture/execute/ptr-arith-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x21 */
/* @sim_err 11 */

#include <stdlib.h>

void abort (void);
void exit (int);

char *
f (char *s, unsigned int i)
{
  return &s[i + 3 - 1];
}

int test_main (void)
{
  char *str = "abcdefghijkl";
  char *x2 = f (str, 12);
  if (str + 14 != x2)
    abort ();
  exit (0);
  return 0;
}
