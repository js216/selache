// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_struct_assign.c --- 6.5.16.1p1: struct B = A
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct A { int a; };
struct B { int a; };

int test_main(void)
{
    struct A a = {1};
    struct B b;
    b = a; /* @error "a structure or union.*\(C99 6\.5\.16\.1p1\)" */
    return b.a;
}
