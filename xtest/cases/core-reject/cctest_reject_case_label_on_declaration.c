// SPDX-License-Identifier: GPL-3.0
// cctest_reject_case_label_on_declaration.c --- 6.8.1p1: a case label on a declaration
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    switch (0) {
    case 0:
        int a = 0; /* @error "a case or default.*\(C99 6\.8\.1p1\)" */
        return a;
    }
    return 0;
}
