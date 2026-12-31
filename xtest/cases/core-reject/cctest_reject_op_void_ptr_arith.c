// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_void_ptr_arith.c --- 6.5.6p2: arithmetic on void *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    char b[4];
    void *p = b;
    p = p + 1; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
    return 0;
}
