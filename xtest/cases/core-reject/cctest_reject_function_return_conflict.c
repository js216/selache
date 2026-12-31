// SPDX-License-Identifier: GPL-3.0
// cctest_reject_function_return_conflict.c --- 6.7p4: a function redeclared with another return type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void);
long f(void); /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */

int test_main(void)
{
    return 0;
}
