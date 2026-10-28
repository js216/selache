// SPDX-License-Identifier: GPL-3.0
// cctest_decl_i7_nested.c --- 6.7.8p7: nested, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct t { struct { int c; } in; } y = { .in.c = 2 };

int test_main(void)
{
    return 0;
}
