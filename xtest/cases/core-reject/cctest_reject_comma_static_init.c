// SPDX-License-Identifier: GPL-3.0
// cctest_reject_comma_static_init.c --- 6.6p3: a comma in a static initializer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static int x = (1, 2); /* @error "a comma operator in.*\(C99 6\.6p3\)" */
