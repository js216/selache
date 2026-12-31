// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d1_return_function.c --- 6.7.5.3p1: return function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void)(void); /* @error "declared a function returning.*\(C99 6\.7\.5\.3p1\)" */

int test_main(void)
{
    return 0;
}
