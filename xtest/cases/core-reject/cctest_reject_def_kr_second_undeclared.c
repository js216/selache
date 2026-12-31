// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_second_undeclared.c --- 6.9.1p6: kr second undeclared
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a, b) int a; { return a; } /* @error "parameter.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
