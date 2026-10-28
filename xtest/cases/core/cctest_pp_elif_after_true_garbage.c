// SPDX-License-Identifier: GPL-3.0
// cctest_pp_elif_after_true_garbage.c --- 6.10.1: elif after true garbage, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if 1
int v;
#elif 1 +
#endif

int test_main(void)
{
    return 0;
}
