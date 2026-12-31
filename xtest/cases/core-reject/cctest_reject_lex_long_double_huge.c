// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_long_double_huge.c --- 6.4.4p2: a floating constant out of range
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

long double v = 1e5000L; /* @error "a floating constant past.*\(C99 6\.4\.4p2\)" */

int test_main(void)
{
    return 0;
}
