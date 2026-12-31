// SPDX-License-Identifier: GPL-3.0
// cctest_reject_static_extern.c --- 6.7.1p2: two storage classes
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static extern int x; /* @error "two storage classes in.*\(C99 6\.7\.1p2\)" */
