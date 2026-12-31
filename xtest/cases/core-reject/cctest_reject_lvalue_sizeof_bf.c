// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_sizeof_bf.c --- 6.5.3.4p1: sizeof bit-field
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int f : 3; };

int test_main(void)
{
    struct S s;
    return sizeof s.f; /* @error "sizeof of a bit-field.*\(C99 6\.5\.3\.4p1\)" */
}
