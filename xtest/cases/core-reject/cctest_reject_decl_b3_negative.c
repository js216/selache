// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_negative.c --- 6.7.2.1p3: negative
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a : -1; }; /* @error "bitfield width -1 is.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
