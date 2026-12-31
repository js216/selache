// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_ellipsis.c --- 6.7.5: f(...)
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(...); /* @error "with no parameter before.*\(C99 6\.7\.5\)" */
