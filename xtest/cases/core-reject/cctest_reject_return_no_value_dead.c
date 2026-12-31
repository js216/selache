// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_no_value_dead.c --- 6.8.6.4p1: `return;` in a function returning int, after its last reachable statement
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    return 0;
    return; /* @error "with no value in.*\(C99 6\.8\.6\.4p1\)" */
}
