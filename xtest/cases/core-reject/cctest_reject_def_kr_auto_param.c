// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_auto_param.c --- 6.9.1p6: kr auto param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) auto int a; { return a; } /* @error "in a.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
