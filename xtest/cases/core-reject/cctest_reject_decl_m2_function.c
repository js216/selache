// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_function.c --- 6.7.2.1p2: function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int f(void); }; /* @error "a member of function.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
