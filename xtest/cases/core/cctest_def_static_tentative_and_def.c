// SPDX-License-Identifier: GPL-3.0
// cctest_def_static_tentative_and_def.c --- 6.9: static tentative and def, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int x;
static int x = 3;
int h(void) { return x; }

int test_main(void)
{
    return 0;
}
