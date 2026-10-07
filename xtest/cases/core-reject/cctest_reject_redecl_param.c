// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_param.c --- 6.7p3: parameter redeclared
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a)
{
    int a;
    return a;
}
