// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stdc_pragma_form.c --- a standard pragma in none of its forms
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A #pragma STDC has one of the forms C99 6.10.6p2 lists, or the behaviour
   is undefined; selcc refuses it, as clang does.  It warned and took it. */

#pragma STDC FP_CONTRACT ON
#pragma STDC FP_CONTRACT MAYBE /* @error "#pragma STDC FP_CONTRACT MAYBE: a standard pragma is.*\(C99 6\.10\.6p2\)" */

int test_main(void)
{
    return 0;
}
