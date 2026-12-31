// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p2_const_int.c --- 6.7p2: const int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

const int; /* @error "a declaration that declares.*\(C99 6\.7p2\)" */

int test_main(void)
{
    return 0;
}
