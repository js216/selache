// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_f3_static_object.c --- 6.7.4p3: static object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void); inline int f(void) { static int s = 0; return s++; } int g(void) { return f(); } /* @error "inline definition of.*\(C99 6\.7\.4p3\)" */

int test_main(void)
{
    return 0;
}
