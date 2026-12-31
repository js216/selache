// SPDX-License-Identifier: GPL-3.0
// cctest_reject_func_name_declared.c --- 6.4.2.2p1: __func__ declared in a function body
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    static const char __func__[] = "x"; /* @error "a declaration of __func__.*\(C99 6\.4\.2\.2p1, 6\.7p3\)" */
    return 0;
}
