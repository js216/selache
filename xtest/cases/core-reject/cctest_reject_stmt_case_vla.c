// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_vla.c --- 6.8.4.2p2: case past a VLA
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int n = 3;
    switch (n) {
        int a[n];
    case 3: /* @error "a case label in.*\(C99 6\.8\.4\.2p2\)" */
        a[0] = 1;
    }
    return 0;
}
