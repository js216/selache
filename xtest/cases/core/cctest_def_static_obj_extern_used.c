// SPDX-License-Identifier: GPL-3.0
// cctest_def_static_obj_extern_used.c --- 6.9: static obj extern used, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

static int y;
int h(void) { return y; }

int test_main(void)
{
    return 0;
}
