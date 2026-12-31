// SPDX-License-Identifier: GPL-3.0
// cctest_reject_case_hidden_enum.c --- 6.8.4.2p3: a case label naming an object that hides an enumerator
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { E = 1 };

int test_main(void)
{
    int E = 2;
    switch (E) {
    case E: /* @error "a case label that is not an integer constant expression \(C99 6\.8\.4\.2p3\)" */
        return 1;
    }
    return 0;
}
