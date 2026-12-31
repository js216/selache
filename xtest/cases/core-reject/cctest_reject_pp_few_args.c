// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_few_args.c --- 6.10.3p4: f(1) for f(a, b)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define f(a, b) a
int x = f(1); /* @error "macro.*\(C99 6\.10\.3p4\)" */
