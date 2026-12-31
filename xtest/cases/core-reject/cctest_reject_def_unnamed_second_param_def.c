// SPDX-License-Identifier: GPL-3.0
// cctest_reject_def_unnamed_second_param_def.c --- 6.9.1p5: unnamed second param def
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a, int) { return a; } /* @error "a parameter of.*\(C99 6\.9\.1p5\)" */

int test_main(void)
{
    return 0;
}
