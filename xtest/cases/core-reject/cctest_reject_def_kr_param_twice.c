// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_param_twice.c --- 6.9.1p6: kr param twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a, a) int a; { return a; }

int test_main(void)
{
    return 0;
}
