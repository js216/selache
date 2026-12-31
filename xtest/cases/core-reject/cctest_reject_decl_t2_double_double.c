// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_double_double.c --- 6.7.2p2: double double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double double x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
