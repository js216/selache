// SPDX-License-Identifier: GPL-3.0
// cctest_decl_f3_extern_decl.c --- 6.7.4p3: extern decl, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

inline int f(void); int f(void) { static int s; return s++; }

int test_main(void)
{
    return 0;
}
