// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_undeclared.c --- 6.5.1p2: &nowhere
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p = &nowhere; /* @error "undeclared.*\(C99 6\.5\.1p2\)" */
