// SPDX-License-Identifier: GPL-3.0
// cctest_decl_b3_full.c --- 6.7.2.1p3: full, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { unsigned a : 32; _Bool b : 1; };

int test_main(void)
{
    return 0;
}
