// SPDX-License-Identifier: GPL-3.0
// cctest_reject_builtin_clipf_one_argument.c --- __builtin_clipf called with one argument
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

float test_float(float a)
{
    return __builtin_clipf(a); /* @error 0 "__builtin_clipf takes two floats" */
}

int test_main(void)
{
    return (int)test_float(1.0f);
}
