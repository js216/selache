// SPDX-License-Identifier: GPL-3.0
// cctest_reject_unnamed_param_def.c --- 6.9.1p5: an unnamed parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int) /* @error "a parameter of.*\(C99 6\.9\.1p5\)" */
{
   return 0;
}
