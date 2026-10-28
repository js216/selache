// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_y2_vla_typedef_file.c --- 6.7.7p2: vla typedef file
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int n = 2; typedef int T[n];

int test_main(void)
{
    return 0;
}
