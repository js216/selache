// SPDX-License-Identifier: GPL-3.0
// cctest_decl_i7_member.c --- 6.7.8p7: member, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a, b; } x = { .b = 1 };

int test_main(void)
{
    return 0;
}
