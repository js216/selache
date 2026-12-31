// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_cond_void.c --- 6.5.15p3: ?: with void and int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void);

int test_main(void)
{
    int x = 1 ? f() : 2; /* @error "\?.*\(C99 6\.5\.15p3\)" */
    return x;
}
