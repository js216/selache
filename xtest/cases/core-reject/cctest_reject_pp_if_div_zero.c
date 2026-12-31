// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_div_zero.c --- 6.10.1p1, p2: if div zero
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1 / 0 /* @error "division by zero in.*\(C99 6\.5\.5p5, 6\.6p4\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
