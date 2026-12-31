// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_add_unsized_array_pointer.c --- 6.5.6p2: arithmetic on a pointer to an array of unknown size
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*ia)[];

int test_main(void)
{
    return (ia + 1) != 0; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
}
