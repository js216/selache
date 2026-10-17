// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_920518_1.c --- gcc.c-torture/execute/ieee/920518-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 17 */

#include <stdlib.h>

void abort (void);
void exit (int);

unsigned u=2147483839;float f0=2147483648e0,f1=2147483904e0;
int test_main (void)
{
  float f=u;
  if(f==f0)
    abort();
  exit(0);
  return 0;
}
