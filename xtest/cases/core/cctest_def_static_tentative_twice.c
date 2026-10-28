// SPDX-License-Identifier: GPL-3.0
// cctest_def_static_tentative_twice.c --- 6.9: static tentative twice, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int x;
static int x;
int h(void) { return x; }

int test_main(void)
{
    return 0;
}
