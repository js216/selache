// SPDX-License-Identifier: GPL-3.0
// cctest_reject_vla_static_3.c --- 6.7.5.2p1: int a[static 3]
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[static 3]; /* @error "static or a qualifier.*\(C99 6\.7\.5\.2p1\)" */
    return 0;
}
