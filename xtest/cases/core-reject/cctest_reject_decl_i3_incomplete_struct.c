// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i3_incomplete_struct.c --- 6.7.8p3: incomplete struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t; struct t x = { 0 }; /* @error "x.*\(C99 6\.7\.8p3\)" */

int test_main(void)
{
    return 0;
}
