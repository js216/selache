// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_long_double.c --- 6.5.16.1p1: a function of double for one of long double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double g(double);
long double (*fp)(long double) = g; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
