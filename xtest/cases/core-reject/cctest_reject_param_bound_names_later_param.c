// SPDX-License-Identifier: GPL-3.0
// cctest_reject_param_bound_names_later_param.c --- 6.5.1p2: a parameter's array size naming a parameter after it
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int a[n], int n); /* @error "undeclared.*\(C99 6\.5\.1p2\)" */

int test_main(void)
{
    return 0;
}
