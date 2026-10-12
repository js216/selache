// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030316_1.c --- gcc.c-torture/execute/20030316-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

#include <stdlib.h>

/* PR target/9164 */
/* The comparison operand was sign extended erraneously.  */

void abort (void);

int test_main (void)
{
    long j = 0x40000000;
    if ((unsigned int) (0x40000000 + j) < 0L)
 	abort ();

    return 0;
}
