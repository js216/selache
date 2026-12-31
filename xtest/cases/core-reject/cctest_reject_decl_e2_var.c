// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_e2_var.c --- 6.7.2.2p2: var
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x; enum { A = x }; /* @error "enumerator A is not.*\(C99 6\.7\.2\.2p2\)" */

int test_main(void)
{
    return 0;
}
