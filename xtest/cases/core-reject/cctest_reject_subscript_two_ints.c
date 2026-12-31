// SPDX-License-Identifier: GPL-3.0
// cctest_reject_subscript_two_ints.c --- 6.5.2.1p1: a subscript of two integers
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a, int b) { return a[b]; } /* @error "a subscript where neither.*\(C99 6\.5\.2\.1p1\)" */
