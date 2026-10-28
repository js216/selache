// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_auto_fn_def2.c --- 6.9.1p4: auto fn def2
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

auto void f(void) { }

int test_main(void)
{
    return 0;
}
