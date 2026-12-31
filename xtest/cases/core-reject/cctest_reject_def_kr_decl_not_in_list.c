// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_decl_not_in_list.c --- 6.9.1p6: kr decl not in list
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) int a, b; { return a; } /* @error "is not a parameter.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
