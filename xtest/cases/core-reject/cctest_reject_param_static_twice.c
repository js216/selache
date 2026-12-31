// SPDX-License-Identifier: GPL-3.0
// cctest_reject_param_static_twice.c --- 6.7.5p1: static twice in a parameter's bound
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int b[static static 3]) /* @error "`static` twice in an array bound \(C99 6\.7\.5p1\)" */
{
    return b[0];
}

int test_main(void)
{
    int a[3] = {0, 0, 0};
    return f(a);
}
