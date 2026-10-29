// SPDX-License-Identifier: GPL-3.0
// cctest_reject_struct_init_past_last_member.c --- 6.7.8p2: a local structure given an initializer past its last member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct A {
    int a;
    int b;
};

int test_main(void)
{
    struct A g = { 1, 2, 3 };
    return g.a;
}
