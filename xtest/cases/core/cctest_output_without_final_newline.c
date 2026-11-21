// SPDX-License-Identifier: GPL-3.0
// cctest_output_without_final_newline.c --- output whose last line has no newline
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x487d3 */
/* @sim_err 23754 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
   printf("first line\nlast line, no newline");
   return 0;
}
