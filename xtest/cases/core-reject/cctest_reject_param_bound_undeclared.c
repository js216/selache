// SPDX-License-Identifier: GPL-3.0
// cctest_reject_param_bound_undeclared.c --- 6.5.1p2: a prototype parameter's array size naming nothing declared
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int, int a[n]);

int test_main(void)
{
    return 0;
}
