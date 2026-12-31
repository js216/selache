// SPDX-License-Identifier: GPL-3.0
// cctest_reject_define_non_identifier.c --- 6.10.3p1: #define of a number
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define 1 2 /* @error "#define takes one identifier.*\(C99 6\.10p1\)" */

int test_main(void)
{
    return 0;
}
