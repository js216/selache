// SPDX-License-Identifier: GPL-3.0
// cctest_reject_redecl_fn.c --- 6.7p4: f(int) then f(float)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int);
int f(float); /* @error "conflicting types for.*\(C99 6\.7p4\)" */
