// SPDX-License-Identifier: GPL-3.0
// cctest_reject_line_trailing_tokens.c --- 6.10.4p4: tokens after the file name of #line
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#line 5 "a.c" extra /* @error "#line 5.*\(C99 6\.10\.4p4\)" */

int test_main(void)
{
    return 0;
}
