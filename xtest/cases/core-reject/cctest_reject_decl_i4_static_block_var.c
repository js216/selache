// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i4_static_block_var.c --- 6.7.8p4: static block var
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int x) { static int y = x; } /* @error "a static object.*\(C99 6\.7\.8p4\)" */

int test_main(void)
{
    return 0;
}
