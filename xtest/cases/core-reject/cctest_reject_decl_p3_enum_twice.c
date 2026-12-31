// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_enum_twice.c --- 6.7p3: enum twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { A, A }; /* @error "enumerator.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
