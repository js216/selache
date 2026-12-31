// SPDX-License-Identifier: GPL-3.0
// cctest_reject_return_fnptr_long_double.c --- 6.8.6.4p3: a long double function returned as a double one
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

long double g(void);
double (*h(void))(void) { return g; } /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
