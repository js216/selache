// SPDX-License-Identifier: GPL-3.0
// cctest_reject_for_static_after_type.c --- 6.8.5p3: static after the type in a for clause
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int n = 0;
    for (int static i = 0; i < 2; i++) /* @error "`static` in a for statement's declaration, which declares auto or register objects alone \(C99 6\.8\.5p3\)" */
        n += i;
    return n;
}
