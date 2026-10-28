// SPDX-License-Identifier: GPL-3.0
// cctest_decl_d2_register.c --- 6.7.5.3p2: register, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(register int a);

int test_main(void)
{
    return 0;
}
