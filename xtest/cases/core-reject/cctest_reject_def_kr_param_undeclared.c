// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_param_undeclared.c --- 6.9.1p6: kr param undeclared
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) { return a; } /* @error "parameter.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
