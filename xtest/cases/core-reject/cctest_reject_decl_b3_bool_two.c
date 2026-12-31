// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_bool_two.c --- 6.7.2.1p3: bool two
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { _Bool b : 2; }; /* @error "a _Bool bit-field of.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
