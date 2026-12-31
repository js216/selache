// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d2_typedef_param.c --- 6.7.5.3p2: typedef param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(typedef int a); /* @error "a.*\(C99 6\.7\.5\.3p2\)" */

int test_main(void)
{
    return 0;
}
