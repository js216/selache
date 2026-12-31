// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_s1_later_static.c --- 6.7.1p2: later static
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int static extern a; /* @error "two storage classes in.*\(C99 6\.7\.1p2\)" */

int test_main(void)
{
    return 0;
}
