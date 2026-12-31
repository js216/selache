// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_fn_def.c --- 6.9p3: static f defined twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int f(void) { return 1; }
static int f(void) { return 2; } /* @error "function.*\(C99 6\.9p3, p5\)" */
