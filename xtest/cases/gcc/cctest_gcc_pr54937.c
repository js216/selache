// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr54937.c --- gcc.c-torture/execute/pr54937.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2d */
/* @sim_err 15 */

#include <stdlib.h>

void exit (int);
void abort (void);
int a[1];
void (*terminate_me)(int);

__attribute__((noinline,noclone))
void
t(int c)
{ int i;
  for (i=0;i<c;i++)
    {
      if (i)
       terminate_me(0);
      a[i]=0;
    }
}
int test_main (void)
{
  terminate_me = exit;
  t(100);
  abort();
  return 0;
}
