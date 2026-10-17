// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921016_1.c --- gcc.c-torture/execute/921016-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);

int test_main (void)
{
int j=1081;
struct
{
signed int m:11;
}l;
if((l.m=j)==j)abort();
exit(0);
  return 0;
}
