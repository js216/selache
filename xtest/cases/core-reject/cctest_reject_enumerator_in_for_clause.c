// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enumerator_in_for_clause.c --- 6.8.5p3: an enumerator declared in a for clause
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    for (enum { A } x = A; x != A; ) /* @error "enumerators declared in a.*\(C99 6\.8\.5p3\)" */
        ;
    return 0;
}
