// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_typedef_fn_def_params.c --- 6.9.1p2: typedef fn def params
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(int);
F f { return 0; }

int test_main(void)
{
    return 0;
}
