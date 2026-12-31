// SPDX-License-Identifier: GPL-3.0
// cctest_reject_function_typedef_pointer_subscript.c --- 6.5.2.1p1: F * with F a function typedef points to a function, so no `p[0]`
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(int);

static int g(int x)
{
    return x;
}

int main(void)
{
    F *p = g;
    return p[0] != 0; /* @error "a subscript of a.*\(C99 6\.5\.2\.1p1\)" */
}
