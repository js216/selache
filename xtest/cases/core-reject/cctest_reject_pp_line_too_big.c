// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_line_too_big.c --- 6.10.4p3: #line past 2147483647
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#line 2147483648 /* @error "#line 2147483648.*\(C99 6\.10\.4p3\)" */

int test_main(void)
{
    return 0;
}
