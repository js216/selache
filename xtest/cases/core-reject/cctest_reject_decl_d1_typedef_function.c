// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d1_typedef_function.c --- 6.7.5.3p1: typedef function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void); F g(void); /* @error "returns a function or.*\(C99 6\.7\.5\.3p1\)" */

int test_main(void)
{
    return 0;
}
