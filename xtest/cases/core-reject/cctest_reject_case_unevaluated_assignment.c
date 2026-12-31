// SPDX-License-Identifier: GPL-3.0
// cctest_reject_case_unevaluated_assignment.c --- 6.6p6, 6.8.4.2p3: a case label holding an assignment, though in an arm not evaluated
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x;

int test_main(void)
{
    switch (0) {
    case 0 ? (x = 1) : 2: /* @error "a case label that.*\(C99 6\.8\.4\.2p3\)" */
        break;
    }
    return 0;
}
