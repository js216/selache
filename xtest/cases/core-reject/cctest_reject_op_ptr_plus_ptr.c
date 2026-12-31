// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_ptr_plus_ptr.c --- 6.5.6p2: pointer + pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x;
    int *p = &x;
    p = p + p; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
    return 0;
}
