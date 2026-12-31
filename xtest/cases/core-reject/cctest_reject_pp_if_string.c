// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_string.c --- 6.10.1p1: a string literal in #if
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if "a" /* @error "a string literal.*\(C99 6\.10\.1p1, 6\.6p6\)" */
#endif
int x;
