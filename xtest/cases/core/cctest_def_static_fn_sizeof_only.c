// SPDX-License-Identifier: GPL-3.0
// cctest_def_static_fn_sizeof_only.c --- 6.9: static fn sizeof only, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int g(void);
int s = sizeof g();

int test_main(void)
{
    return 0;
}
