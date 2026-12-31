// SPDX-License-Identifier: GPL-3.0
// cctest_reject_float_suffix_on_integer.c --- 6.4.4.2p1: a floating suffix on an integer constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

float x = 1f; /* @error "a floating suffix on.*\(C99 6\.4\.4\.2p1\)" */

int test_main(void)
{
    return 0;
}
