// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_ptr_eq_int.c --- 6.5.9p2: pointer == nonzero int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x;
    int *p = &x;
    return p == 5; /* @error "a pointer compared with.*\(C99 6\.5\.9p2\)" */
}
