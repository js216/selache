// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_long_double_from_double.c --- 6.5.16.1p1: a long double pointer from a double address
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(void) { double d; long double *p = &d; (void)p; } /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
