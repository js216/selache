// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_typedef.c --- 6.7.4p1: inline on a typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

inline typedef int T; /* @error "inline in a typedef.*\(C99 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
