// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_old_style_param_1.c --- gcc.dg/old-style-param-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/35750 */

void foo(int[]);
void foo(x) int x[](); {} /* { dg-error "array of functions" } */ /* @error "an array of functions.*\(C99 6\.7\.5\.2p1\)" */
