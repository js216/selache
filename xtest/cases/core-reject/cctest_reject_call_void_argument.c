// SPDX-License-Identifier: GPL-3.0
// cctest_reject_call_void_argument.c --- 6.5.2.2p2: a void value as an argument
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void h(void) {}
int g(int a) { return a; }

int test_main(void)
{
    return g(h()); /* @error "a void value passed.*\(C99 6\.3\.2\.2p1, 6\.5\.2\.2p2\)" */
}
