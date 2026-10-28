// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p2_static_int.c --- 6.7p2: static int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int;

int test_main(void)
{
    return 0;
}
