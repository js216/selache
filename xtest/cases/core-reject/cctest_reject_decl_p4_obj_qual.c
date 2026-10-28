// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_obj_qual.c --- 6.7p4: obj qual
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a; const int a;

int test_main(void)
{
    return 0;
}
