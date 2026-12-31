// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_param_init.c --- 6.7.5: f(int a = 1)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int a = 1) { return a; } /* @error "expected `\)`, got `=`" */
