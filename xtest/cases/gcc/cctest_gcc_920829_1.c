// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920829_1.c --- gcc.c-torture/execute/920829-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x26 */
/* @sim_err 8 */

#include <stdlib.h>

void abort (void);
void exit (int);
long long c=2863311530LL,c3=2863311530LL*3;
int test_main (void){if(c*3!=c3)abort();exit(0);  return 0;
}
