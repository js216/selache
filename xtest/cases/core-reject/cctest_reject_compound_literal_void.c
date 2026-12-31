// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_literal_void.c --- 6.5.2.5p1: a compound literal of void type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void)
{
    (void){0}; /* @error "a compound literal of.*\(C99 6\.5\.2\.5p1\)" */
}

int test_main(void)
{
    return 0;
}
