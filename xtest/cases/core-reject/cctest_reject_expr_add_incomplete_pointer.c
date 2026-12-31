// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_add_incomplete_pointer.c --- 6.5.6p2: arithmetic on a pointer to an incomplete type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct inc *ip;

int test_main(void)
{
    return (ip + 1) != 0; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
}
