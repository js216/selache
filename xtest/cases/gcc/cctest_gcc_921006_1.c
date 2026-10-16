// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921006_1.c --- gcc.c-torture/execute/921006-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2f */
/* @sim_err 10 */

#include <string.h>

#include <stdlib.h>

/* REPRODUCED:RUN:SIGNAL MACHINE:i386 OPTIONS:-O */
void abort(void);
void exit(int);
int test_main (void)
{
if(strcmp("X","")<0)abort();
exit(0);
  return 0;
}
