// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i3_vla.c --- 6.7.8p3: vla
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int n) { int a[n] = { 0 }; } /* @error "a variable-length array.*\(C99 6\.7\.8p3\)" */

int test_main(void)
{
    return 0;
}
