// SPDX-License-Identifier: GPL-3.0
// cctest_decl_b4_char_impl.c --- 6.7.2.1p4: char impl, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { char c : 3; };

int test_main(void)
{
    return 0;
}
