// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d1_typedef_array.c --- 6.7.5.3p1: typedef array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int A[2]; A g(void); /* @error "returns a function or.*\(C99 6\.7\.5\.3p1\)" */

int test_main(void)
{
    return 0;
}
