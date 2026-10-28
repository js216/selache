// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_no_fn_type_def.c --- 6.9.1p2: no fn type def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f { return 0; }

int test_main(void)
{
    return 0;
}
