// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_increment_void.c --- 6.5.2.4p1: ++ of a void expression
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

extern void ve;

int test_main(void)
{
    ve++;
    return 0;
}
