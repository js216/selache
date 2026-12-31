// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_float_size.c --- 6.7.5.2p1: float size
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[1.5]; /* @error "an array size of.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
