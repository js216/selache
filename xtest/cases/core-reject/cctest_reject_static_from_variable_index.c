// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_from_variable_index.c --- 6.6p9: a static pointer to an element an object's value selects
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x;
int arr[4];
int *p = &arr[x]; /* @error "an address or an.*\(C99 6\.6p7, p8\)" */

int test_main(void)
{
    return 0;
}
