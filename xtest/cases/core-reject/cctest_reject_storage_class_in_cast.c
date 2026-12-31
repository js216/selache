// SPDX-License-Identifier: GPL-3.0
// cctest_reject_storage_class_in_cast.c --- 6.7.6p1: a storage class in the type name of a cast
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int k = 3;
    return (unsigned typedef)k; /* @error "a storage class in.*\(C99 6\.7\.6p1\)" */
}
