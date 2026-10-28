// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_extern_block_file.c --- 6.7p4: extern block file
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int e; void f(void) { extern long e; }

int test_main(void)
{
    return 0;
}
