// SPDX-License-Identifier: GPL-3.0
// cctest_pp_redefine_comment_space.c --- 6.10.3p2: redefine comment space, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define A 1/*c*/+2
#define A 1 +2
int v = A;

int test_main(void)
{
    return 0;
}
