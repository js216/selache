// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g3_enum_in_def_ok.c --- 6.7.2.3p3: enum in def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A = sizeof(enum e *) }; /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */

int test_main(void)
{
    return 0;
}
