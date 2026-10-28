// SPDX-License-Identifier: GPL-3.0
// cctest_pp_if_skipped_garbage.c --- 6.10.1p1, p2: if skipped garbage, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if 0
#if @@@
#endif
#endif
int v;

int test_main(void)
{
    return 0;
}
