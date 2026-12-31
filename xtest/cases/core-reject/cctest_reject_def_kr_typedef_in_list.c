// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_typedef_in_list.c --- 6.9.1p6: kr typedef in list
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) typedef int a; { return 0; } /* @error "in a.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
