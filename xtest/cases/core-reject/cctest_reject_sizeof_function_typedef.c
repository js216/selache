// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_function_typedef.c --- 6.5.3.4p1: sizeof of a function type named by a typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(int);

int test_main(void)
{
    return (int)sizeof(F); /* @error "sizeof of a function.*\(C99 6\.5\.3\.4p1\)" */
}
