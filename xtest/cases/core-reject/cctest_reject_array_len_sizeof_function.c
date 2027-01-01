// SPDX-License-Identifier: GPL-3.0
// cctest_reject_array_len_sizeof_function.c --- 6.5.3.4p1: a static array length takes the size of a function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* selcc refused it as a length it could not evaluate. */

int f(void);
int g[sizeof f]; /* @error "sizeof of a function \(C99 6\.5\.3\.4p1\)" */

int test_main(void)
{
    return g[0];
}
