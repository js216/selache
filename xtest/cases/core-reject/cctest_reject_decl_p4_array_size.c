// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_array_size.c --- 6.7p4: array size
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2]; int a[3]; /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */

int test_main(void)
{
    return 0;
}
