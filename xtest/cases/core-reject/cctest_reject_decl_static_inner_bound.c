// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_static_inner_bound.c --- 6.7.5.2p1: static in a parameter's inner array bound
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int f(int a[2][static 3]) /* @error "static or a qualifier.*\(C99 6\.7\.5\.2p1\)" */
{
    return a[0][0];
}

int test_main(void)
{
    int b[2][3] = {{0}};
    return f(b);
}
