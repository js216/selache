// SPDX-License-Identifier: GPL-3.0
// cctest_pp_include_macro.c --- 6.10.2p1: include macro, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define H <stddef.h>
#include H
int v;

int test_main(void)
{
    return 0;
}
