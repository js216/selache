// SPDX-License-Identifier: GPL-3.0
// cctest_def_kr_typedef_name_param.c --- 6.9: kr typedef name param, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

typedef int T;
int f(a) int a; { T T = a; return T; }

int test_main(void)
{
    return 0;
}
