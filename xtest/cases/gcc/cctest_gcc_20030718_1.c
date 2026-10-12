// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030718_1.c --- gcc.c-torture/execute/20030718-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

/* PR c/10320
   The function temp was not being emitted in a prerelease of 3.4 20030406. 
   Contributed by pinskia@physics.uc.edu */

static inline void temp();
int test_main (void)
{
        temp();
        return 0;
}
static void temp(){}


