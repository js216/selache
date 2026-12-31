// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_pointer_size.c --- 6.7.5.2p1: pointer size
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p; int a[p]; /* @error "an array size of.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
