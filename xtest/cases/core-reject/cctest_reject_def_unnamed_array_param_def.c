// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_unnamed_array_param_def.c --- 6.9.1p5: unnamed array param def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int []) { return 0; } /* @error "a parameter of.*\(C99 6\.9\.1p5\)" */

int test_main(void)
{
    return 0;
}
