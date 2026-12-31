// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_va_args_nonvariadic.c --- 6.10.3p5: va args nonvariadic
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(x) __VA_ARGS__ /* @error "__VA_ARGS__ in macro F.*\(C99 6\.10\.3p5\)" */
int v;

int test_main(void)
{
    return 0;
}
