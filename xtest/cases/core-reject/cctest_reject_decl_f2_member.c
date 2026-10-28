// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_f2_member.c --- 6.7.4p2: member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { inline int a; };

int test_main(void)
{
    return 0;
}
