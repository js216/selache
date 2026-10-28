// SPDX-License-Identifier: GPL-3.0
// cctest_decl_q2_ptr_to_incomplete.c --- 6.7.3p2: ptr to incomplete, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s; struct s *restrict p;

int test_main(void)
{
    return 0;
}
