// SPDX-License-Identifier: GPL-3.0
// cctest_reject_va_args_outside_macro.c --- 6.10.3p5: __VA_ARGS__ outside a variadic macro
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int __VA_ARGS__; /* @error "__VA_ARGS__ outside the replacement.*\(C99 6\.10\.3p5\)" */

int test_main(void)
{
    return 0;
}
