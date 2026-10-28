// SPDX-License-Identifier: GPL-3.0
// cctest_def_static_fn_unused.c --- 6.9: static fn unused, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int g(void);

int test_main(void)
{
    return 0;
}
