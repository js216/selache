// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_complex_int.c --- 6.7.2p2: complex int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int _Complex x; /* @error "`int _Complex` is not a type \(C99 6\.7\.2p2\): a GNU complex integer type, which selcc does" */

int test_main(void)
{
    return 0;
}
