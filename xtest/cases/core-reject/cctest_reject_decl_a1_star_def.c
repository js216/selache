// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_star_def.c --- 6.7.5.2p1: star def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int n, int a[*]) { } /* @error "in the definition of.*\(C99 6\.7\.5\.2p4\)" */

int test_main(void)
{
    return 0;
}
