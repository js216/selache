// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a2_vla_extern_block.c --- 6.7.5.2p2: vla extern block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int n) { extern int a[n]; } /* @error "a variable-length array.*\(C99 6\.7\.5\.2p2\)" */

int test_main(void)
{
    return 0;
}
