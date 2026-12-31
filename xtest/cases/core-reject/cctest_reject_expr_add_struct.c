// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_add_struct.c --- 6.5.6p2: + of a structure
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; } st;

int test_main(void)
{
    return (st + 1) != 0; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
}
