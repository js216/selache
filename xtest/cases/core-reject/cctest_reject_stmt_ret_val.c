// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_ret_val.c --- 6.8.6.4p1: void f returns 1
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void)
{
    return 1; /* @error "an expression returned from.*\(C99 6\.8\.6\.4p1\)" */
}
