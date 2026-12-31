// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_ptr_eq_double.c --- 6.5.9p2: a pointer compared with a double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 0;
    int *p = &x;
    return p == 1.0; /* @error "a pointer compared with.*\(C99 6\.5\.8p2, 6\.5\.9p2\)" */
}
