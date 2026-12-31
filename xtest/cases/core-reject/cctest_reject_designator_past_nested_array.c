// SPDX-License-Identifier: GPL-3.0
// cctest_reject_designator_past_nested_array.c --- 6.7.8p6: a designator past the end of a member array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a[2]; };
struct s x = { .a[2] = 1 }; /* @error "a designator \[2\] past.*\(C99 6\.7\.8p6\)" */

int test_main(void)
{
    return x.a[0];
}
