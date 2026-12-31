// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_redefine_obj_as_fn.c --- 6.10.3p2: redefine obj as fn
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define A 1
#define A() 1 /* @error "macro A redefined differently.*\(C99 6\.10\.3p2\)" */
int v = A;

int test_main(void)
{
    return 0;
}
