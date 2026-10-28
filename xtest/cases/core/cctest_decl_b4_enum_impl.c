// SPDX-License-Identifier: GPL-3.0
// cctest_decl_b4_enum_impl.c --- 6.7.2.1p4: enum impl, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

enum e { A }; struct s { enum e a : 3; };

int test_main(void)
{
    return 0;
}
