// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_no_space_objlike.c --- 6.10.3p3: #define X+1
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define X+1 /* @error "no white space after.*\(C99 6\.10\.3p3\)" */
int x;
