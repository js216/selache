// SPDX-License-Identifier: GPL-3.0
// cctest_reject_vla_zero_size.c --- 6.7.5.2p1: array size 0
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[0]; /* @error "array size must be.*\(C99 6\.7\.5\.2p1\)" */
