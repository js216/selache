// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_unproto_promoted.c --- 6.7p4: unproto promoted
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(); int f(char);

int test_main(void)
{
    return 0;
}
