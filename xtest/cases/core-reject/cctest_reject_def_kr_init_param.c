// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_init_param.c --- 6.9.1p6: kr init param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) int a = 1; { return a; } /* @error "an initializer for parameter.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
