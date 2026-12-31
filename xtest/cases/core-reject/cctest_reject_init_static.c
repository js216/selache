// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_static.c --- 6.7.8p4: static z = y
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int y = 1;
    static int z = y; /* @error "a static object.*\(C99 6\.7\.8p4\)" */
    return z;
}
