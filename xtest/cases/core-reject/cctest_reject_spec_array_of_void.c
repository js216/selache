// SPDX-License-Identifier: GPL-3.0
// cctest_reject_spec_array_of_void.c --- 6.7.5.2p1: array of void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

void a[3]; /* @error "an array of void.*\(C99 6\.7\.5\.2p1\)" */
