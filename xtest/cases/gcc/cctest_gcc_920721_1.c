// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920721_1.c --- gcc.c-torture/execute/920721-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3b */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);
long f(short a,short b){return (long)a/b;}
int test_main (void){if(f(-32768,-1)!=32768L)abort();else exit(0);  return 0;
}
