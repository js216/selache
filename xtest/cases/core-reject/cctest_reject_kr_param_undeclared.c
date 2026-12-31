// SPDX-License-Identifier: GPL-3.0
// cctest_reject_kr_param_undeclared.c --- 6.9.1p6: an identifier-list parameter with no declaration
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a, b) /* @error "parameter.*\(C99 6\.9\.1p6\)" */
int b;
{
   return b;
}
