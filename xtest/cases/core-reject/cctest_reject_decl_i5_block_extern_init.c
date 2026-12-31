// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i5_block_extern_init.c --- 6.7.8p5: block extern init
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { extern int e = 1; } /* @error "an initializer in a.*\(C99 6\.7\.8p5\)" */

int test_main(void)
{
    return 0;
}
