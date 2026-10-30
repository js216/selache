// SPDX-License-Identifier: GPL-3.0
// cctest_pp_line_after_splice.c --- 6.10.8p1: __LINE__ counts spliced lines
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x8 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum { before = __LINE__ };

#define A(x) (x \
    + 1 \
    - 1)

int test_main(void)
{
    return A(__LINE__) - before;
}
