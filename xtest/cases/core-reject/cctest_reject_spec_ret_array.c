// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_ret_array.c --- 6.7.5.3p1: returns an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int A[2];
A f(void); /* @error "returns a function or.*\(C99 6\.7\.5\.3p1\)" */
