// SPDX-License-Identifier: GPL-3.0
// cctest_reject_int_minus_ptr.c --- 6.5.6p3: an integer minus a pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int *a) { return (int)(1 - a); } /* @error "- of operands it.*\(C99 6\.5\.6p3\)" */
