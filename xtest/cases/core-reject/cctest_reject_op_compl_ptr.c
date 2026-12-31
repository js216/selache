// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_compl_ptr.c --- 6.5.3.3p1: ~ of a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 0;
    int *p = &x;
    return (int)~p; /* @error "~ of a pointer.*\(C99 6\.5\.3\.3p1\)" */
}
