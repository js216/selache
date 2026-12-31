// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_from_block_compound_literal.c --- 6.7.8p4: a block-scope static initialized with the address of a compound literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    static int *p = (int[]){1}; /* @error "a static object.*\(C99 6\.7\.8p4\)" */
    return *p;
}
