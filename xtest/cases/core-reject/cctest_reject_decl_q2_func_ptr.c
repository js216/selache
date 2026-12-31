// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_q2_func_ptr.c --- 6.7.3p2: func ptr
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*restrict f)(void); /* @error "restrict on a pointer.*\(C99 6\.7\.3p2\)" */

int test_main(void)
{
    return 0;
}
