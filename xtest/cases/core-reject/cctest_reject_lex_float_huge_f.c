// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_float_huge_f.c --- 6.4.4p2: a floating constant out of range
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

float v = 1e40f; /* @error "a floating constant past.*\(C99 6\.4\.4p2\)" */

int test_main(void)
{
    return 0;
}
