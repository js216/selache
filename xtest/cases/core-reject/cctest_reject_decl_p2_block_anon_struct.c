// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p2_block_anon_struct.c --- 6.7p2: block anon struct
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { struct { int a; }; } /* @error "a declaration that declares.*\(C99 6\.7p2\)" */

int test_main(void)
{
    return 0;
}
