// SPDX-License-Identifier: GPL-3.0
// cctest_reject_builtin_nanf_not_empty.c --- __builtin_nanf called with a string that is not empty
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* <math.h>'s NAN is __builtin_nanf(""), the quiet NaN; selcc knows no
   other payload. */

float f = __builtin_nanf("1"); /* @error "__builtin_nanf takes \"\"" */

int test_main(void)
{
    return f == f;
}
