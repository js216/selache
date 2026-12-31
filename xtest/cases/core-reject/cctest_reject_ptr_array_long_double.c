// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_array_long_double.c --- 6.5.16.1p1: a pointer to long double[3] from double (*)[3]
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(double (*a)[3]) { long double (*b)[3] = a; (void)b; } /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
