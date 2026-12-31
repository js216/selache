// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_paste_start.c --- 6.10.3.3p1: ## at the start
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define f(x) ## x /* @error "## at an end.*\(C99 6\.10\.3\.3p1\)" */
int x;
