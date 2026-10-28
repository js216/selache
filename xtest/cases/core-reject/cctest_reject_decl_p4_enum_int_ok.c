// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_enum_int_ok.c --- 6.7p4: enum int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum e { A }; enum e x; int x;

int test_main(void)
{
    return 0;
}
