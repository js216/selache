// SPDX-License-Identifier: GPL-3.0
// cctest_reject_struct_init_array_designator.c --- 6.7.8p7: `[0]` designating a member of a structure
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct A {
    int a;
};

int test_main(void)
{
    struct A g = { [0] = 1 }; /* @error "an array designator for.*\(C99 6\.7\.8p6\)" */
    return g.a;
}
