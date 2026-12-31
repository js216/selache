// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_no_value_unused_static.c --- 6.8.6.4p1: `return;` in an unused static function returning int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int f(void)
{
    return; /* @error "with no value in.*\(C99 6\.8\.6\.4p1\)" */
}

int test_main(void)
{
    return 0;
}
