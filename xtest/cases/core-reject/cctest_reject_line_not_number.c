// SPDX-License-Identifier: GPL-3.0
// cctest_reject_line_not_number.c --- 6.10.4p3: #line with no digit sequence
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#line abc

int test_main(void)
{
    return 0;
}
