// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_array_of_fn.c --- 6.7.5.2p1: array of functions
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int F(void);
F a[3]; /* @error "an array of functions.*\(C99 6\.7\.5\.2p1\)" */
