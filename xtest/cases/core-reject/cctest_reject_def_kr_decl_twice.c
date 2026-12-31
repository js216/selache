// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_decl_twice.c --- 6.9.1p6: kr decl twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) int a; int a; { return a; } /* @error "parameter.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
