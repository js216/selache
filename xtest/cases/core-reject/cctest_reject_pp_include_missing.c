// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_include_missing.c --- 6.10.2p1: include missing
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#include "no_such_header_xyz.h" /* @error "cannot find include file.*\(C99 6\.10\.2p2\)" */
int v;

int test_main(void)
{
    return 0;
}
