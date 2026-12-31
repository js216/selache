// SPDX-License-Identifier: GPL-3.0
// cctest_reject_bf_no_semi.c --- 6.7.2.1p1: { int a }
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a }; /* @error "expected `;`, got `\}`" */
