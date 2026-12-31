// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_neg_ptr.c --- 6.5.3.3p1: unary - of a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x;
    int *p = &x;
    p = -p; /* @error "unary - of a.*\(C99 6\.5\.3\.3p1\)" */
    return 0;
}
