// SPDX-License-Identifier: GPL-3.0
// cctest_reject_string_init_int_array.c --- 6.7.8p14: a string literal for an int array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = "ab"; /* @error "a string literal for.*\(C99 6\.7\.8p14, 6\.5\.16\.1p1\)" */
