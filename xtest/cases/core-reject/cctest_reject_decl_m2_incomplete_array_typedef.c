// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_incomplete_array_typedef.c --- 6.7.2.1p2: incomplete array typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int A[]; struct s { A a; }; /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
