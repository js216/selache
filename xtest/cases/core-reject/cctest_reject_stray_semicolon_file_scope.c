// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stray_semicolon_file_scope.c --- 6.9p1: a ; at file scope, which no external declaration is
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a;;

int test_main(void)
{
    return 0;
}
