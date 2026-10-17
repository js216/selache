// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_920618_1.c --- gcc.c-torture/execute/920618-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 10 */

#include <stdlib.h>

void abort (void);
void exit (int);
int test_main (void){if(1.17549435e-38F<=1.1)exit(0);abort();  return 0;
}
