// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ucn_outside_annex_d.c --- 6.4.2.1p3: a universal character name outside annex D in an identifier
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int \u0060x; /* @error "in an identifier.*\(C99 6\.4\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
