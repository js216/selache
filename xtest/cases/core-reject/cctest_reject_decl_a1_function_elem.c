// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_function_elem.c --- 6.7.5.2p1: function elem
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void); F a[2]; /* @error "an array of functions.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
