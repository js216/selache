// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_kr_decl_no_declarator.c --- 6.9.1p6: kr decl no declarator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) int; { return 0; } /* @error "a declaration among a.*\(C99 6\.9\.1p6\)" */

int test_main(void)
{
    return 0;
}
