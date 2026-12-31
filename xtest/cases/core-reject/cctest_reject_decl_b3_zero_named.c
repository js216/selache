// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_zero_named.c --- 6.7.2.1p3: zero named
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a : 0; }; /* @error "a named bit-field of.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
