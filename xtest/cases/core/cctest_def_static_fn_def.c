// SPDX-License-Identifier: GPL-3.0
// cctest_def_static_fn_def.c --- 6.9: static fn def, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int f(void) { return 0; }
int g(void) { return f(); }

int test_main(void)
{
    return 0;
}
