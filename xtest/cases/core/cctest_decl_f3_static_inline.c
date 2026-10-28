// SPDX-License-Identifier: GPL-3.0
// cctest_decl_f3_static_inline.c --- 6.7.4p3: static inline, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int k; static inline int f(void) { static int s; return k + s++; } int g(void) { return f(); }

int test_main(void)
{
    return 0;
}
