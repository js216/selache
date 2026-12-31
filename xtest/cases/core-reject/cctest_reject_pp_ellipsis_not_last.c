// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_ellipsis_not_last.c --- 6.10.3p1: ... before a parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define F(..., a) 1 /* @error "not last among the.*\(C99 6\.10p1\)" */
int x;
