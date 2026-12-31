// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_incomplete_elem.c --- 6.7.5.2p1: incomplete elem
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t; struct t a[2]; /* @error "an array of.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
