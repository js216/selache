// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_ret_noval.c --- 6.8.6.4p1: int f: return;
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void)
{
    return; /* @error "with no value in.*\(C99 6\.8\.6\.4p1\)" */
}
