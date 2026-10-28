// SPDX-License-Identifier: GPL-3.0
// cctest_decl_f3_static_const.c --- 6.7.4p3: static const, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

inline int f(void) { static const int s = 0; return s; } int g(void) { return f(); }

int test_main(void)
{
    return 0;
}
