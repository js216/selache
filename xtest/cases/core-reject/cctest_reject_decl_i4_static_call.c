// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i4_static_call.c --- 6.7.8p4: static call
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void); int y = g(); /* @error "a call.*\(C99 6\.6p3, 6\.7\.8p4\)" */

int test_main(void)
{
    return 0;
}
