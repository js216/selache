// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_returns_function.c --- 6.9.1p3: returns function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void);
F g(void) { } /* @error "returns a function or.*\(C99 6\.7\.5\.3p1\)" */

int test_main(void)
{
    return 0;
}
