// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_after_external.c --- 6.2.2p7: an object with external, then internal linkage
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a;
static int a;

int test_main(void)
{
    return 0;
}
