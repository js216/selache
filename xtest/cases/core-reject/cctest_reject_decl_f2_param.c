// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_f2_param.c --- 6.7.4p2: param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(inline int a); /* @error "inline on a parameter.*\(C99 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
