// SPDX-License-Identifier: GPL-3.0
// cctest_reject_vla_static_local.c --- 6.7.5.2p2: static VLA
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int n = 3;
    static int a[n]; /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */
    return 0;
}
