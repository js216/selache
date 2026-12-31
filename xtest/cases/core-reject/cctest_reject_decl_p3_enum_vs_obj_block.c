// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_enum_vs_obj_block.c --- 6.7p3: enum vs obj block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { int A; enum { A }; } /* @error "redeclared as an enumerator.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
