// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_returns_array_typedef.c --- 6.9.1p3: returns array typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int A[2];
A f(void) { A a = {0}; return a; } /* @error "returns a function or.*\(C99 6\.7\.5\.3p1\)" */

int test_main(void)
{
    return 0;
}
