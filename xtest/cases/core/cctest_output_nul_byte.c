// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_output_nul_byte.c --- a NUL byte in a case's output
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x90d1 */
/* @sim_err 2966 */
/* @expect_out */

/* A case may print a NUL byte, and its output is matched with it, on the
   host, in selsim and on the board alike. */

#include <stdio.h>

int test_main(void)
{
    printf("a%cb\n", 0);
    return 0;
}
