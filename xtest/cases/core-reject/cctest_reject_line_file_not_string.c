// SPDX-License-Identifier: GPL-3.0
// cctest_reject_line_file_not_string.c --- 6.10.4p4: #line with a file name that is no string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#line 5 abc /* @error "#line 5 abc.*\(C99 6\.10\.4p4\)" */

int test_main(void)
{
    return 0;
}
