// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_va_args_object.c --- 6.10.3p5: va args object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define A __VA_ARGS__ /* @error "__VA_ARGS__ in macro A.*\(C99 6\.10\.3p5\)" */
int v;

int test_main(void)
{
    return 0;
}
