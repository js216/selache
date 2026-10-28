// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_fn_variadic.c --- 6.7p4: fn variadic
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int); int f(int, ...);

int test_main(void)
{
    return 0;
}
