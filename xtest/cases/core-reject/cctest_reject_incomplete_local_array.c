// SPDX-License-Identifier: GPL-3.0
// cctest_reject_incomplete_local_array.c --- 6.7p7: a block-scope array of unknown size with no initializer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[]; /* @error "an array of unknown.*\(C99 6\.7p7\)" */
    return 0;
}
