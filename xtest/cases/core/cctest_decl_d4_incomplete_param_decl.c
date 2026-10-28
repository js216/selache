// SPDX-License-Identifier: GPL-3.0
// cctest_decl_d4_incomplete_param_decl.c --- 6.7.5.3p4: incomplete param decl, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct t; void f(struct t a);

int test_main(void)
{
    return 0;
}
