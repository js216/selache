// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_s1_register_auto.c --- 6.7.1p2: register auto
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { register auto int a; } /* @error "two storage classes in.*\(C99 6\.7\.1p2\)" */

int test_main(void)
{
    return 0;
}
