// SPDX-License-Identifier: GPL-3.0
// cctest_reject_union_no_tag_no_list.c --- 6.7.2.1p1: `union` with neither a tag nor a member list, in a compound literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    return ((union){ 0 }, 0); /* @error "with neither a tag.*\(C99 6\.7\.2\.1p1\)" */
}
