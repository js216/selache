// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_static_param.c --- 6.9.1p6: kr static param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) static int a; { return a; } /* @error "in a.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
