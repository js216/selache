// SPDX-License-Identifier: GPL-3.0
// cctest_reject_cond_ptr_signed_char.c --- 6.5.15p3: char * and signed char * as the two results
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int t(int c, char *p, signed char *q) { return *(c ? p : q); } /* @error "\?.*\(C99 6\.5\.15p3\)" */
