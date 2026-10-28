// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i6_nonconst.c --- 6.7.8p6: nonconst
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int n) { int a[3] = { [n] = 1 }; }

int test_main(void)
{
    return 0;
}
