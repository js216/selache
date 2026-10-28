// SPDX-License-Identifier: GPL-3.0
// cctest_decl_m2_self_ptr.c --- 6.7.2.1p2: self ptr, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { struct s *next; };

int test_main(void)
{
    return 0;
}
