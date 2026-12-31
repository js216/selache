// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_object.c --- 6.7.4p1: inline in a declaration of no function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

inline struct t { int a; }; /* @error "inline in a declaration.*\(C99 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
