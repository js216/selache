// SPDX-License-Identifier: GPL-3.0
// cctest_reject_struct_no_tag_no_list.c --- 6.7.2.1p1: `struct` with neither a tag nor a member list, in a cast
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct B {
    int x;
};

int test_main(void)
{
    int a = 0;
    return ((struct *)&a) != 0; /* @error "with neither a tag.*\(C99 6\.7\.2\.1p1\)" */
}
