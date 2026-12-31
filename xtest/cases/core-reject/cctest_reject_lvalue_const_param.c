// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_const_param.c --- 6.5.16p2: const parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(const int a)
{
    a = 2; /* @error "assignment to a const.*\(C99 6\.5\.16p2\)" */
    return a;
}
