// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_q2_array.c --- 6.7.3p2: array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int A[2]; restrict A x; /* @error "restrict on a type.*\(C99 6\.7\.3p2\)" */

int test_main(void)
{
    return 0;
}
