// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr22348.c --- gcc.c-torture/execute/pr22348.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4d */
/* @sim_err 13 */

#include <stdlib.h>

void abort (void);
void f(int i)
{
  if (i>4 + 3 * 16)
    abort();
}

int test_main (void)
{
  unsigned int buflen, i;
  buflen = 4 + 3 * 16;
  for (i = 4; i < buflen; i+= 3)
    f(i);
  return 0;
  return 0;
}
