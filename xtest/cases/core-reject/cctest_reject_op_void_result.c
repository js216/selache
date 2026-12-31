// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_void_result.c --- 6.5.16.1p1: int from a void call
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void);

int test_main(void)
{
    int x = f(); /* @error "initialized from a void.*\(C99 6\.7\.8p11\)" */
    return x;
}
