// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_line_zero.c --- 6.10.4p3: #line 0
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#line 0 /* @error "#line 0.*\(C99 6\.10\.4p3\)" */

int test_main(void)
{
    return 0;
}
