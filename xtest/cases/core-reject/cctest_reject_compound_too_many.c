// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_too_many.c --- 6.7.8p2: too many items
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p = (int[1]){ 1, 2 }; /* @error "an initializer for the.*\(C99 6\.5\.2\.5p2, 6\.7\.8p2, p6\)" */
