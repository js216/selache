// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b4_array.c --- 6.7.2.1p4: array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a[2] : 3; }; /* @error "a bit-field of no.*\(C99 6\.7\.2\.1p4\)" */

int test_main(void)
{
    return 0;
}
