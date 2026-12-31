// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_too_wide.c --- 6.7.2.1p3: too wide
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a : 33; }; /* @error "a bit-field of 33.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
