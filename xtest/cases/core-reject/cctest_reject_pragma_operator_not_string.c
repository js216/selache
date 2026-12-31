// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pragma_operator_not_string.c --- 6.10.9p1: _Pragma of no string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

_Pragma(1) /* @error "_Pragma takes one string.*\(C99 6\.10\.9p1\)" */

int test_main(void)
{
    return 0;
}
