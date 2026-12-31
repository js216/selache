// SPDX-License-Identifier: GPL-3.0
// cctest_reject_call_pointer_to_function_pointer_expr.c --- 6.5.2.2p1: a call of the address of a function pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int g(int x)
{
    return x;
}

int main(void)
{
    int (*p)(int) = g;
    return (&p)(1); /* @error "a call of what.*\(C99 6\.5\.2\.2p1\)" */
}
