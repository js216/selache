// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i3_void.c --- 6.7.8p3: void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void v = 0;

int test_main(void)
{
    return 0;
}
