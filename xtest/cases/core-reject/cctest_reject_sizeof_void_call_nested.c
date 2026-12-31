// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_void_call_nested.c --- 6.5.3.4p1: sizeof of a void call, nested
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void g(void);

int test_main(void)
{
    return sizeof (sizeof g() + 1); /* @error "sizeof of void \(C99 6\.5\.3\.4p1\)" */
}
