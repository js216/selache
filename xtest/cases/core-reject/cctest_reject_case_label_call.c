// SPDX-License-Identifier: GPL-3.0
// cctest_reject_case_label_call.c --- 6.6p3, 6.8.4.2p3: a case label holding a call
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int g(void);

int test_main(void)
{
    switch (0) {
    case g(): /* @error "a case label that.*\(C99 6\.8\.4\.2p3\)" */
        break;
    }
    return 0;
}
