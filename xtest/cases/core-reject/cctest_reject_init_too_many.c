// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_too_many.c --- 6.7.8p2: three items for int[2]
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = {1, 2, 3}; /* @error "an initializer for a\[2\].*\(C99 6\.7\.8p2, p6\)" */
