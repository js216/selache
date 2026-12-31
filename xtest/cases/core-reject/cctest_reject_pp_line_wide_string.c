// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_line_wide_string.c --- 6.10.4p1: line wide string
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#line 5 L"x.c" /* @error "#line 5.*\(C99 6\.10\.4p1\)" */
int v;

int test_main(void)
{
    return 0;
}
