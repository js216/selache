// SPDX-License-Identifier: GPL-3.0
// cctest_decl_g3_enum_after.c --- 6.7.2.3p3: enum after, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

enum e { A }; enum e x;

int test_main(void)
{
    return 0;
}
