// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_add_pointer_float.c --- 6.5.6p2: a pointer plus a floating value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p;

int test_main(void)
{
    return (p + 1.0) != 0; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
}
