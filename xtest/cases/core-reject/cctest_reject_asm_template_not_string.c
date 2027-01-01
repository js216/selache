// SPDX-License-Identifier: GPL-3.0
// cctest_reject_asm_template_not_string.c --- an asm statement whose template is no string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    asm volatile (1); /* @error "asm: expected a string literal" */
    return 0;
}
