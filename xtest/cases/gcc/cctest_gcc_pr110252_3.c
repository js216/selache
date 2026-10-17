// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr110252_3.c --- gcc.c-torture/execute/pr110252-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 13 */

#include <stdlib.h>

unsigned int a = 1387579096U;
void sinkandcheck(unsigned b) __attribute__((noipa));
void sinkandcheck(unsigned b)
{
        if (a != b)
        abort();
}
int test_main (void) {
    a = 1 < (~a) ? 1 : (~a);
    sinkandcheck(1);
    return 0;
  return 0;
}
