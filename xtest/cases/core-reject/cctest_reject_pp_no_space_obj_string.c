// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_no_space_obj_string.c --- 6.10.3p3: no space obj string
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define A"x" /* @error "no white space after.*\(C99 6\.10\.3p3\)" */
char *v = A;

int test_main(void)
{
    return 0;
}
