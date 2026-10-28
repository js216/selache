// SPDX-License-Identifier: GPL-3.0
// cctest_def_kr_register.c --- 6.9: kr register, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(a) register int a; { return a; }

int test_main(void)
{
    return 0;
}
