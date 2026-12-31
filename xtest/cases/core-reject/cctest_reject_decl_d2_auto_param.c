// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d2_auto_param.c --- 6.7.5.3p2: auto param
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(auto int a); /* @error "a.*\(C99 6\.7\.5\.3p2\)" */

int test_main(void)
{
    return 0;
}
