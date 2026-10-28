// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_define_defined.c --- 6.10.8p4: #define defined
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define defined 1

int test_main(void)
{
    return 0;
}
