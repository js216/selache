// SPDX-License-Identifier: GPL-3.0
// cctest_accept_asm_identifier.c --- 6.4.1: asm is not a C99 keyword
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int test_main(void)
{
    int asm = 2;
    return asm;
}
