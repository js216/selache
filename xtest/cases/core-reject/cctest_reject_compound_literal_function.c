// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_literal_function.c --- 6.5.2.5p1: a compound literal of function type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void);

int test_main(void)
{
    (void)(F){0}; /* @error "a compound literal of.*\(C99 6\.5\.2\.5p1\)" */
    return 0;
}
