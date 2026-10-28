// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_void_expression.c --- 6.8.6.4p1: an expression returned from a void function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void g(void);

void f(void)
{
    return g();
}

int test_main(void)
{
    return 0;
}
