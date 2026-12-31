// SPDX-License-Identifier: GPL-3.0
// cctest_reject_call_pointer_to_function_pointer.c --- 6.5.2.2p1: a call of a pointer to a function pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int g(int x)
{
    return x;
}

int main(void)
{
    int (*p)(int) = g;
    int (**pp)(int) = &p;
    return pp(1); /* @error "called.*\(C99 6\.5\.2\.2p1\)" */
}
