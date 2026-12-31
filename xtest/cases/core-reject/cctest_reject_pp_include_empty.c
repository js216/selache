// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_include_empty.c --- 6.10.2p1: include empty
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#include /* @error "invalid #include syntax: " */
int v;

int test_main(void)
{
    return 0;
}
