// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_error_directive.c --- 6.10p1 (syntax): error directive
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#error stop /* @error "#error stop" */
int v;

int test_main(void)
{
    return 0;
}
