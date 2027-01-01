// SPDX-License-Identifier: GPL-3.0
// cctest_reject_asm_label_reference.c --- an asm statement that names a label it does not branch to
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* The compiler does not know where the label is, so an asm statement
   may name one only to branch within itself. */

int test_main(void)
{
    asm("R0 = lbl;"); /* @error 0 "\"R0 = lbl\" cannot refer to a label" */
    return 0;
}
