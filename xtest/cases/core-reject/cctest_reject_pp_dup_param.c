// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_dup_param.c --- 6.10.3p6: duplicate macro parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define f(x, x) x /* @error "macro f names parameter.*\(C99 6\.10\.3p6\)" */
int x;
