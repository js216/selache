// SPDX-License-Identifier: GPL-3.0
// cctest_reject_enum_const_redeclares_local.c --- 6.7p3: an enumerator named as a local in its block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int A = 0;
    enum e { A }; /* @error "redeclared as an enumerator.*\(C99 6\.7p3\)" */
    return 0;
}
