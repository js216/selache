// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_expr.c --- 6.10.1p1: #if 1 +
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1 + /* @error "preprocessor expression ends early" */
#endif
int x;
