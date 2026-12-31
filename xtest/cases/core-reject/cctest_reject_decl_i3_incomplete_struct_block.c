// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i3_incomplete_struct_block.c --- 6.7.8p3: incomplete struct block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t; void f(void) { struct t x = { 0 }; } /* @error "has.*\(C99 6\.7p7\)" */

int test_main(void)
{
    return 0;
}
