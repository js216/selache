// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_incomplete_array.c --- 6.5.3.4p1: sizeof of an array of unknown size
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

extern int a[];
int f(void) { return (int)sizeof a; } /* @error "sizeof of.*\(C99 6\.5\.3\.4p1\)" */
