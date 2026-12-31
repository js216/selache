// SPDX-License-Identifier: GPL-3.0
// cctest_reject_function_typedef_pointer_arith.c --- 6.5.6p2: F * with F a function typedef points to a function, so no `p + 1`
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
    return (p + 1) != 0; /* @error "\+ of operands it.*\(C99 6\.5\.6p2\)" */
}
