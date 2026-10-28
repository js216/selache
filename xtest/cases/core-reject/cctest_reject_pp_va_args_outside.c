// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_va_args_outside.c --- 6.10.3p5: va args outside
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int __VA_ARGS__;

int test_main(void)
{
    return 0;
}
