// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cond_ptr_double.c --- 6.5.15p3: ?: of a pointer and a double
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void f(int c, int *p) { (void)(c ? p : 1.0); } /* @error "\?.*\(C99 6\.5\.15p3\)" */
