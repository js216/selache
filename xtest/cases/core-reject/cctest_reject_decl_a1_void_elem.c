// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_void_elem.c --- 6.7.5.2p1: void elem
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void a[2]; /* @error "an array of void.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
