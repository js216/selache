// SPDX-License-Identifier: GPL-3.0
// cctest_reject_struct_init_past_unnamed_bitfield.c --- 6.7.8p2, p9: an unnamed bit-field takes no initializer, so one item more is past the last member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct A {
    int b : 4;
    int : 5;
};

int test_main(void)
{
    struct A g = { 1, 1 }; /* @error "an initializer past the.*\(C99 6\.7\.8p2\)" */
    return g.b;
}
