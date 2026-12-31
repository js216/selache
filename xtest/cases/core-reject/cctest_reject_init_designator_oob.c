// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_designator_oob.c --- 6.7.8p6: [5] in int[2]
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = { [5] = 1 }; /* @error "a designator \[5\] past.*\(C99 6\.7\.8p6\)" */
