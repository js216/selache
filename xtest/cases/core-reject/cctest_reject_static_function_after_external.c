// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_function_after_external.c --- 6.2.2p7: a function with external, then internal linkage
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void);
static int f(void);

int test_main(void)
{
    return 0;
}
