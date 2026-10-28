// SPDX-License-Identifier: GPL-3.0
// cctest_decl_b4_qualified.c --- 6.7.2.1p4: qualified, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { const unsigned a : 3; volatile int b : 2; };

int test_main(void)
{
    return 0;
}
