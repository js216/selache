// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_case_var.c --- 6.8.4.2p3: case y:
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 1, y = 1;
    switch (x) {
    case y: return 1; /* @error "a case label that.*\(C99 6\.8\.4\.2p3\)" */
    }
    return 0;
}
