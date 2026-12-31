// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_double_from_long_double.c --- 6.5.16.1p1: a double pointer from a long double address
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { long double d; double *p = &d; (void)p; } /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
