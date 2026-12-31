// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_bool_complex.c --- 6.7.2p2: bool complex
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

_Bool _Complex x; /* @error "after type specifiers it.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
