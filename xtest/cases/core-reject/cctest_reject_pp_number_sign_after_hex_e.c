// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_number_sign_after_hex_e.c --- 6.4p2, 6.4.8: 0x1e+1, one preprocessing number that is no constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int v = 0x1e+1; /* @error "a preprocessing number that.*\(C99 6\.4p2, 6\.4\.8\)" */

int test_main(void)
{
    return 0;
}
