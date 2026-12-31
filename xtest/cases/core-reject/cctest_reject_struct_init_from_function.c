// SPDX-License-Identifier: GPL-3.0
// cctest_reject_struct_init_from_function.c --- 6.5.16.1p1, 6.7.8p13: a structure initialized by a function designator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct A {
    int x;
};

struct A g(void);

int test_main(void)
{
    struct A a = (g); /* @error "a structure or union.*\(C99 6\.7\.8p13\)" */
    return a.x;
}
