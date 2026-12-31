// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_include_unterminated.c --- 6.10.2p1: include unterminated
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */ /* @error 7 "unterminated #include filename" */

#include "abc
int v;

int test_main(void)
{
    return 0;
}
