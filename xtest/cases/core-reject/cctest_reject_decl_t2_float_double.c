// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_float_double.c --- 6.7.2p2: float double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

float double x; /* @error "is not a type.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
