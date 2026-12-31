// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_conditional_complex_pointer.c --- 6.5.15p3: ?: of a complex value and a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

float _Complex c;
int *p;

int test_main(void)
{
    (void)(p ? c : p); /* @error "\?.*\(C99 6\.5\.15p3\)" */
    return 0;
}
