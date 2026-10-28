// SPDX-License-Identifier: GPL-3.0
// cctest_reject_function_return_conflict.c --- 6.7p4: a function redeclared with another return type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void);
long f(void);

int test_main(void)
{
    return 0;
}
